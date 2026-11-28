/*
 * XREFs of sub_1803C0A44 @ 0x1803C0A44
 * Callers:
 *     sub_1803BFCD0 @ 0x1803BFCD0 (sub_1803BFCD0.c)
 *     sub_1803C07B0 @ 0x1803C07B0 (sub_1803C07B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803C0A44(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 72) || GetCurrentThreadId() == *(_QWORD *)(a1 + 48) )
    return 1;
  return v1;
}
