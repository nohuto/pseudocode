/*
 * XREFs of ?CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ @ 0x1803CD0BC
 * Callers:
 *     _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x1803CC7AC (_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000EF08 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180044C78 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMessageDialogHelper::CancelMessageDialog(CMessageDialogHelper *this)
{
  int v2; // edi
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 88), &v4);
  *((_DWORD *)this + 20) = *((_DWORD *)this + 21);
  *((_BYTE *)this + 128) = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  if ( *((_QWORD *)this + 17) )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
    v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, _RTL_CRITICAL_SECTION **))this + 17))(
           *((_QWORD *)this + 17),
           &GUID_00000036_0000_0000_c000_000000000046,
           &v4);
    if ( v2 >= 0 )
      ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v4->DebugInfo[1].ProcessLocksList.Blink)(v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  }
  return (unsigned int)v2;
}
