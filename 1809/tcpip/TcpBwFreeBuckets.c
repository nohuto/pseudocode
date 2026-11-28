/*
 * XREFs of TcpBwFreeBuckets @ 0x1C00DC1C4
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C001F078 (TcpUpdateTcbEstats.c)
 *     TcpBwManageTrackedData @ 0x1C002FD50 (TcpBwManageTrackedData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpBwFreeBuckets(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    result = FsbFree(v2);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  return result;
}
