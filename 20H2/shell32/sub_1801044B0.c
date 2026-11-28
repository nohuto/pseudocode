/*
 * XREFs of sub_1801044B0 @ 0x1801044B0
 * Callers:
 *     sub_180104450 @ 0x180104450 (sub_180104450.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180104514 @ 0x180104514 (sub_180104514.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801044B0(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi

  v2 = (__int64 *)(a1 + 200);
  if ( a2 != *(_QWORD *)(a1 + 200) )
  {
    sub_180071A98(v2);
    if ( a2 )
    {
      *v2 = a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      sub_180104514(a1);
    }
  }
  return 0LL;
}
