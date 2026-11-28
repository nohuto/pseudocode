/*
 * XREFs of sub_180538220 @ 0x180538220
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180538220(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)(a1 + 40);
  sub_180071A98((__int64 *)(a1 + 40));
  *v2 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return 0LL;
}
