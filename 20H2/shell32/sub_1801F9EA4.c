/*
 * XREFs of sub_1801F9EA4 @ 0x1801F9EA4
 * Callers:
 *     sub_1801E8350 @ 0x1801E8350 (sub_1801E8350.c)
 *     sub_1801EB540 @ 0x1801EB540 (sub_1801EB540.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801FA654 @ 0x1801FA654 (sub_1801FA654.c)
 */

__int64 __fastcall sub_1801F9EA4(__int64 a1, tagPOINT *a2)
{
  int v2; // eax
  __int64 v5; // rdx

  v2 = *(_DWORD *)(a1 + 800);
  if ( (v2 & 2) != 0 )
  {
    if ( !*(_QWORD *)(a1 + 1216) || (unsigned int)sub_1801FA654(a1, a2) )
      return (*(_DWORD *)(a1 + 800) >> 1) & 1;
    v5 = 1LL;
    goto LABEL_9;
  }
  if ( (v2 & 0x100) != 0 )
  {
    *a2 = *(tagPOINT *)(a1 + 688);
    return 1LL;
  }
  if ( *(_QWORD *)(a1 + 1216) )
  {
    GetCursorPos(a2);
    v5 = 0LL;
LABEL_9:
    (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, tagPOINT *))(**(_QWORD **)(a1 + 1216) + 112LL))(
      *(_QWORD *)(a1 + 1216),
      v5,
      a1 + 680,
      2LL,
      a2);
  }
  return (*(_DWORD *)(a1 + 800) >> 1) & 1;
}
