/*
 * XREFs of sub_1803305F0 @ 0x1803305F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803305F0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rdi

  v4 = (_QWORD *)(a1 + 64);
  sub_1800DE7B0((__int64 *)(a1 + 64));
  if ( a4 )
  {
    *v4 = a4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  }
  return 0LL;
}
