/*
 * XREFs of ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x18009AA88
 * Callers:
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x18009A998 (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x18009AB80 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18027FD40 (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CInputHostLayout::_EnsureTaskScheduler(RTL_SRWLOCK *this, unsigned int a2, unsigned int a3)
{
  int v3; // edi
  int v5; // eax
  unsigned int v6; // edx
  shell::TaskScheduler *v7; // rbx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  shell::TaskScheduler *v9; // rax
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  shell::TaskScheduler *v12; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  if ( !this[25].Ptr )
  {
    v12 = 0LL;
    v5 = shell::TaskScheduler::CreateInstance(&CInputHostLayout::TOID_IHM_SENDWINDOWNOTIFICATION, a2, a3, &v12);
    v7 = v12;
    v3 = v5;
    if ( v5 >= 0 )
    {
      v11 = 0LL;
      v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v12 + 2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v3 = (**v8)(v8, &GUID_a8272e00_a569_40d2_9dac_b7756fa092c4, &v11);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, 3LL);
        if ( v3 >= 0 )
        {
          AcquireSRWLockExclusive(this + 24);
          if ( !this[25].Ptr )
          {
            v9 = v7;
            v7 = 0LL;
            this[25].Ptr = v9;
          }
          ReleaseSRWLockExclusive(this + 24);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    if ( v7 )
      shell::TaskScheduler::`scalar deleting destructor'(v7, v6);
  }
  return (unsigned int)v3;
}
