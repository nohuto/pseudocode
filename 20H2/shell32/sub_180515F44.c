/*
 * XREFs of sub_180515F44 @ 0x180515F44
 * Callers:
 *     sub_180541034 @ 0x180541034 (sub_180541034.c)
 *     sub_18054C740 @ 0x18054C740 (sub_18054C740.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180515F44(__int64 a1, __int64 a2)
{
  return *(_WORD *)a2 >= 0x12u && *(_QWORD *)(a2 + 6) == a1 && *(_DWORD *)(a2 + 14) == GetCurrentProcessId();
}
