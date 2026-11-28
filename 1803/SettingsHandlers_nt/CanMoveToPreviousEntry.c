/*
 * XREFs of CanMoveToPreviousEntry @ 0x18021CFB4
 * Callers:
 *     CanCheckPreviousEntry @ 0x18021CF84 (CanCheckPreviousEntry.c)
 *     GetNoDstStart @ 0x18021DAD8 (GetNoDstStart.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CanMoveToPreviousEntry(__int64 a1)
{
  __int16 v1; // dx
  __int64 result; // rax

  v1 = *(_WORD *)(a1 + 16);
  result = 1LL;
  if ( !v1 || v1 == *(_WORD *)(a1 + 64) )
    return 0LL;
  return result;
}
