/*
 * XREFs of ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1800AFC24
 * Callers:
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x1800AFAE4 (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 * Callees:
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18000D16C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1800AFD20 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CInputHostLayout::_EnsureTaskScheduler(RTL_SRWLOCK *this, unsigned int a2, unsigned int a3)
{
  int v3; // edi
  int v5; // eax
  shell::TaskScheduler *v6; // rbx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  shell::TaskScheduler *v8; // rax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  shell::TaskScheduler *v11; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  if ( !this[25].Ptr )
  {
    v11 = 0LL;
    v5 = shell::TaskScheduler::CreateInstance(&CInputHostLayout::TOID_IHM_SENDWINDOWNOTIFICATION, a2, a3, &v11);
    v6 = v11;
    v3 = v5;
    if ( v5 >= 0 )
    {
      v10 = 0LL;
      v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v11 + 2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      v3 = (**v7)(v7, &GUID_a8272e00_a569_40d2_9dac_b7756fa092c4, &v10);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, 3LL);
        if ( v3 >= 0 )
        {
          AcquireSRWLockExclusive(this + 24);
          if ( !this[25].Ptr )
          {
            v8 = v6;
            v6 = 0LL;
            this[25].Ptr = v8;
          }
          ReleaseSRWLockExclusive(this + 24);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    if ( v6 )
      shell::TaskScheduler::`scalar deleting destructor'(v6);
  }
  return (unsigned int)v3;
}
