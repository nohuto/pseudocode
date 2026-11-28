/*
 * XREFs of sub_1C001F460 @ 0x1C001F460
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0004170 @ 0x1C0004170 (sub_1C0004170.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C0015980 @ 0x1C0015980 (sub_1C0015980.c)
 */

__int64 __fastcall sub_1C001F460(__int64 a1, char a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbx
  _WORD *v5; // r8
  __int16 v6; // ax
  __int16 v7; // ax

  v2 = *(_QWORD *)(a1 + 144);
  if ( !v2 )
    return 3221225659LL;
  v4 = *(_QWORD *)(v2 + 928);
  if ( !v4 || ((*(_DWORD *)v4 - 4) & 0xFFFFFFFD) != 0 )
    return 3221225659LL;
  v5 = (_WORD *)(v4 + 1704);
  v6 = *(_WORD *)(v4 + 1704);
  if ( a2 )
    v7 = v6 & 0xFFEF;
  else
    v7 = v6 | 0x10;
  *v5 = v7;
  sub_1C0004170(
    *(_QWORD *)(**(_QWORD **)(v4 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(v4 + 8) + 8LL),
    (__int64)v5,
    *(unsigned __int8 *)(*(_QWORD *)(v4 + 8) + 925LL) + 16,
    2u);
  (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(v4 + 8) + 944LL))(
    *(_QWORD *)(*(_QWORD *)(v4 + 8) + 952LL),
    1000LL);
  if ( a2 )
    sub_1C0015980(v4);
  return 0LL;
}
