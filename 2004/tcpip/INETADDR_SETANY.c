/*
 * XREFs of INETADDR_SETANY @ 0x1C00F5D6C
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x1C00F6F3C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateListeners @ 0x1C00F7C04 (TcpEnumerateListeners.c)
 *     WfpAlepSetBindIfListCalloutClassify @ 0x1C013E830 (WfpAlepSetBindIfListCalloutClassify.c)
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
    *(_WORD *)a1 = 23;
    *(_OWORD *)(a1 + 8) = 0LL;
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
