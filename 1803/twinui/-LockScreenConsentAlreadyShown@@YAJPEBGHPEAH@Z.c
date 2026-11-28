/*
 * XREFs of ?LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z @ 0x180236038
 * Callers:
 *     ?_GetAccessStatus@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180235A04 (-_GetAccessStatus@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAW4AlarmAccessStatus@Background@Ap.c)
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180235C58 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802360E8 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 *     ?_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180238394 (-_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@Applicatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LockScreenConsentAlreadyShown(PCWSTR pszItem, int a2, unsigned int *a3)
{
  HRESULT v6; // ebx
  unsigned int v7; // eax
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF
  void *ppv; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszItem,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int128 *, unsigned int *))(*(_QWORD *)ppv + 144LL))(
           ppv,
           &PKEY_Tile_Flags,
           &v9);
    if ( v6 >= 0 )
    {
      if ( a2 )
        v7 = v9 >> 9;
      else
        v7 = v9 >> 4;
      *a3 = v7 & 1;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}
