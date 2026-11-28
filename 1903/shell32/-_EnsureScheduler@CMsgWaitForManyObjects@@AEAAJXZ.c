/*
 * XREFs of ?_EnsureScheduler@CMsgWaitForManyObjects@@AEAAJXZ @ 0x180259024
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1800BE580 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMsgWaitForManyObjects::_EnsureScheduler(CMsgWaitForManyObjects *this)
{
  HRESULT v1; // ebx
  _QWORD *v2; // rdi
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (_QWORD *)((char *)this + 568);
  if ( !*((_QWORD *)this + 71) )
  {
    v1 = SHCoCreateInstance(0LL, &CLSID_ShellTaskScheduler, 0LL, &GUID_a8272e00_a569_40d2_9dac_b7756fa092c4, &ppv);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 5LL);
      if ( v1 >= 0 )
      {
        v1 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))ppv)(
               ppv,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               v2);
        if ( v1 >= 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v2 + 48LL))(*v2, 1LL, 60000LL);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v1;
}
