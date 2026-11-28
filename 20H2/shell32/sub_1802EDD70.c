/*
 * XREFs of sub_1802EDD70 @ 0x1802EDD70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802EDE64 @ 0x1802EDE64 (sub_1802EDE64.c)
 */

__int64 __fastcall sub_1802EDD70(__int64 a1, __int64 a2)
{
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  if ( PSCreateMemoryPropertyStore(&stru_1805F4118, &ppv) >= 0 )
  {
    if ( (**(int (__fastcall ***)(void *, const IID *, __int64 *))ppv)(ppv, &stru_1805FFB48, &v6) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 40LL))(v6, a2) >= 0 )
        sub_1802EDE64(a1, ppv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 0LL;
}
