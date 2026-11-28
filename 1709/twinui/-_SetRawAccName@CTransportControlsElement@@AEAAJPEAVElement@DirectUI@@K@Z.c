/*
 * XREFs of ?_SetRawAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@K@Z @ 0x18046876C
 * Callers:
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x180467F88 (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 *     ?_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ @ 0x180468158 (-_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180063708 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CTransportControlsElement::_SetRawAccName(
        CTransportControlsElement *this,
        DirectUI::Element *pElement,
        unsigned int dwResId)
{
  wchar_t *pszStringData; // rdi
  int v5; // ebx
  int v6; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAccName; // [rsp+30h] [rbp-28h] BYREF
  CTransportControlsElement *v9; // [rsp+60h] [rbp+8h] BYREF
  wchar_t *psz; // [rsp+78h] [rbp+20h] BYREF

  v9 = this;
  pszStringData = 0LL;
  memset(&spszAccName, 0, sizeof(spszAccName));
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&LInf,
         dwResId,
         dwResId,
         (const wchar_t **)&psz,
         (unsigned __int16 *)&v9) )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszAccName,
           psz,
           (unsigned __int16)v9);
    pszStringData = spszAccName._pszStringData;
    v5 = v6;
  }
  if ( v5 >= 0 )
    v5 = DirectUI::Element::SetAccName(pElement, pszStringData);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAccName);
  return (unsigned int)v5;
}
