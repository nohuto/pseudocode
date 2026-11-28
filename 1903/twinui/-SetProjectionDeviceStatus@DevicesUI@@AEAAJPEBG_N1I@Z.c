/*
 * XREFs of ?SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z @ 0x180458058
 * Callers:
 *     ?SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AEAAJ_N0I@Z @ 0x180458118 (-SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AEAAJ_N0I@Z.c)
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z @ 0x1804589C4 (-_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z.c)
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x180458A94 (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180120FA8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801D9DFC (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z @ 0x18045E478 (-SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z.c)
 */

__int64 __fastcall DevicesUI::SetProjectionDeviceStatus(
        DevicesUI *this,
        const wchar_t *pszDeviceInterfaceID,
        unsigned __int16 fShowProgress,
        bool fShowStatus,
        unsigned int uiStatusStrResID)
{
  bool v5; // di
  int v8; // ebx
  unsigned __int64 v9; // r8
  const wchar_t *v10; // rdx
  const wchar_t *v12; // [rsp+30h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strStatus; // [rsp+38h] [rbp-20h] BYREF
  wchar_t v14; // [rsp+78h] [rbp+20h] BYREF

  memset(&strStatus, 0, sizeof(strStatus));
  v5 = fShowProgress;
  if ( fShowStatus )
  {
    v8 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HMODULE)&CLSID_OpenControlPanel,
            uiStatusStrResID,
            fShowProgress,
            &v12,
            &v14) )
      goto LABEL_6;
    v9 = v14;
    v10 = v12;
  }
  else
  {
    v9 = -1LL;
    v10 = pszStatus;
  }
  v8 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         &strStatus,
         v10,
         v9);
LABEL_6:
  if ( v8 >= 0 )
    CCollapsibleDeviceList::SetStatus(this->_pDeviceList, pszDeviceInterfaceID, strStatus._pszStringData, v5);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strStatus);
  return (unsigned int)v8;
}
