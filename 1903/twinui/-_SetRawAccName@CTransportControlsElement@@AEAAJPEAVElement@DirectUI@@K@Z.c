/*
 * XREFs of ?_SetRawAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@K@Z @ 0x1804091C0
 * Callers:
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x1804088F0 (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 *     ?_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ @ 0x180408AFC (-_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180120FA8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CTransportControlsElement::_SetRawAccName(
        CTransportControlsElement *this,
        DirectUI::Element *pElement,
        unsigned int dwResId)
{
  wchar_t *pszStringData; // rdi
  int v5; // ebx
  int v6; // eax
  int v7; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAccName; // [rsp+30h] [rbp-28h] BYREF
  CTransportControlsElement *v10; // [rsp+60h] [rbp+8h] BYREF
  wchar_t *psz; // [rsp+78h] [rbp+20h] BYREF

  v10 = this;
  pszStringData = 0LL;
  memset(&spszAccName, 0, sizeof(spszAccName));
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         dwResId,
         dwResId,
         (const wchar_t **)&psz,
         (wchar_t *)&v10) )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszAccName,
           psz,
           (unsigned __int16)v10);
    pszStringData = spszAccName._pszStringData;
    v5 = v6;
  }
  if ( v5 >= 0 )
  {
    DirectUI::Element::SetAccName(pElement, pszStringData);
    v5 = v7;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAccName);
  return (unsigned int)v5;
}
