/*
 * XREFs of MatchObjectIdFileReference @ 0x1C004FA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall MatchObjectIdFileReference(__int64 a1, _QWORD *a2)
{
  return *(_DWORD *)(a1 + 16) == 56 && **(_QWORD **)(a1 + 24) == *a2;
}
