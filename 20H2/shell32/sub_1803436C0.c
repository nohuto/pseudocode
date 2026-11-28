/*
 * XREFs of sub_1803436C0 @ 0x1803436C0
 * Callers:
 *     sub_180342BE0 @ 0x180342BE0 (sub_180342BE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18034374C @ 0x18034374C (sub_18034374C.c)
 */

__int64 __fastcall sub_1803436C0(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( a1 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &stru_1805F46A0, &v5);
    if ( v2 >= 0 )
    {
      v2 = sub_18034374C(a1, v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v2;
}
