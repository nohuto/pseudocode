/*
 * XREFs of ?GetAvailableDisplayState@DevicesCharmProjectionManager@@UEAAJPEA_N00PEAPEAUIMiracastConnection@@@Z @ 0x1803683C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180016B3C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C0090 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::GetAvailableDisplayState(
        DevicesCharmProjectionManager *this,
        bool *a2,
        bool *a3,
        bool *a4,
        struct IMiracastConnection **a5)
{
  struct IMiracastConnection **v5; // rsi
  int v8; // ebx
  struct IMiracastConnection **v11; // rcx
  _RTL_CRITICAL_SECTION *v13; // [rsp+40h] [rbp+8h] BYREF

  v5 = a5;
  v8 = 0;
  a5 = 0LL;
  *v5 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &v13,
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  if ( *((_BYTE *)this + 80) )
  {
    v8 = -2147483634;
  }
  else
  {
    *a4 = *((_BYTE *)this + 83);
    *a2 = *((_BYTE *)this + 81);
    *a3 = *((_BYTE *)this + 82);
    if ( !*((_QWORD *)this + 13)
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5),
          v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IMiracastConnection ***))this + 13))(
                 *((_QWORD *)this + 13),
                 &GUID_205df52f_f5ef_4035_81ee_ac2192457d4b,
                 &a5),
          v8 >= 0) )
    {
      v11 = a5;
      a5 = 0LL;
      *v5 = (struct IMiracastConnection *)v11;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  return (unsigned int)v8;
}
