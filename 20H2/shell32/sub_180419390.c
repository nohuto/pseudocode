/*
 * XREFs of sub_180419390 @ 0x180419390
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180419708 @ 0x180419708 (sub_180419708.c)
 */

__int64 __fastcall sub_180419390(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdx

  v3 = a1 - 328;
  if ( a3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 168LL))(a1 - 328);
    v4 = 3LL;
  }
  else
  {
    v4 = 2LL;
  }
  sub_180419708(v3, v4);
  return 0LL;
}
