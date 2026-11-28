/*
 * XREFs of ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ @ 0x18056B710
 * Callers:
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x18056BB3C (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x18011D870 (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180125828 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18050FFD4 (McTemplateU0z_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Shell::SyncStatus::CCacheEntry::NotifyChange(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  char v2; // al
  __int64 v3; // rcx
  void *ppv; // [rsp+20h] [rbp-40h] BYREF
  const wchar_t *v5; // [rsp+28h] [rbp-38h] BYREF
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+30h] [rbp-30h] BYREF
  __int16 dwItem1; // [rsp+40h] [rbp-20h] BYREF
  int dwItem1_2; // [rsp+42h] [rbp-1Eh]
  __int16 dwItem1_6; // [rsp+46h] [rbp-1Ah]
  int v10; // [rsp+48h] [rbp-18h]

  lpCriticalSection[1] = (LPCRITICAL_SECTION)-2LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 48));
  v2 = *((_BYTE *)this + 104);
  *((_BYTE *)this + 104) = 0;
  if ( v2 )
  {
    dwItem1_6 = 0;
    v10 = 0;
    dwItem1 = 10;
    dwItem1_2 = 23;
    SHChangeNotify(0x4000000, 0, &dwItem1, *((LPCVOID *)this + 5));
    dwItem1 = 10;
    dwItem1_2 = 15;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 5), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        v5 = 0LL;
        if ( ((*(int (__fastcall **)(void *, __int64, const wchar_t **))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &v5) >= 0
           || (*(int (__fastcall **)(void *, __int64, const wchar_t **))(*(_QWORD *)ppv + 40LL))(ppv, 2147647488LL, &v5) >= 0)
          && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McTemplateU0z_EventWriteTransfer(v3, &Shell32_SyncIntegration_SyncStatusProvider_ShellNotificationSent, v5);
        }
        CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v5);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    }
  }
  if ( lpCriticalSection[0] )
    LeaveCriticalSection(lpCriticalSection[0]);
}
