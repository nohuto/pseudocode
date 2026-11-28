/*
 * XREFs of ?Shutdown@DeviceUninstaller@@UEAAXXZ @ 0x1803A1120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000C708 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180039A08 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x1800BAA20 (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     WPP_SF_S @ 0x180178EE0 (WPP_SF_S.c)
 */

void __fastcall DeviceUninstaller::Shutdown(DeviceUninstaller *this)
{
  __int64 v2; // rdi
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      (__int64)&WPP_608556ab752a378b58def5aefbe0b115_Traceguids,
      *((const wchar_t **)this + 11));
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 48), &v3);
  v2 = *((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  AgileGitPtr::Revoke((DeviceUninstaller *)((char *)this + 136));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  if ( v2 )
    DevCloseObjectQuery(v2);
}
