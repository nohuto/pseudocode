/*
 * XREFs of INETADDR_SETANY @ 0x1C00EACAC
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x1C00EB90C (TcpEnumerateBoundEndpoints.c)
 *     WfpAlepSetBindIfListCalloutClassify @ 0x1C0136400 (WfpAlepSetBindIfListCalloutClassify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall INETADDR_SETANY(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 4) = 0;
  *(_WORD *)(a1 + 2) = 0;
  if ( *(_WORD *)a1 == 23 )
  {
    result = 0LL;
    *(_WORD *)a1 = 23;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_DWORD *)(a1 + 24) = 0;
  }
  else
  {
    *(_WORD *)a1 = 2;
    result = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
