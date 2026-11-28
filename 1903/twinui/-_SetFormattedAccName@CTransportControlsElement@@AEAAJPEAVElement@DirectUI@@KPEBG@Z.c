/*
 * XREFs of ?_SetFormattedAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@KPEBG@Z @ 0x1804090E8
 * Callers:
 *     ?SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x180408724 (-SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x180408970 (-SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18009F670 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180120FA8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CTransportControlsElement::_SetFormattedAccName(
        CTransportControlsElement *this,
        DirectUI::Element *pElement,
        unsigned int dwFormatResId,
        const wchar_t *pszAccName)
{
  wchar_t *pszStringData; // rdi
  int v7; // ebx
  int v8; // eax
  int v9; // eax
  wchar_t *plen; // [rsp+30h] [rbp-40h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszText; // [rsp+38h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFormatString; // [rsp+50h] [rbp-20h] BYREF
  CTransportControlsElement *v14; // [rsp+90h] [rbp+20h] BYREF

  v14 = this;
  pszStringData = 0LL;
  memset(&spszFormatString, 0, sizeof(spszFormatString));
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         dwFormatResId,
         dwFormatResId,
         (const wchar_t **)&plen,
         (wchar_t *)&v14) )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszFormatString,
           plen,
           (unsigned __int16)v14);
    pszStringData = spszFormatString._pszStringData;
    v7 = v8;
  }
  if ( v7 >= 0 )
  {
    memset(&spszText, 0, sizeof(spszText));
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
           &spszText,
           pszStringData,
           pszAccName);
    if ( v7 >= 0 )
    {
      DirectUI::Element::SetAccName(pElement, spszText._pszStringData);
      v7 = v9;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszText);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFormatString);
  return (unsigned int)v7;
}
