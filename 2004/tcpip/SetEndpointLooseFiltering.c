/*
 * XREFs of SetEndpointLooseFiltering @ 0x1C007C248
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C0054124 (WfpAlepAuthorizeSend.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C007BEB0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetEndpointLooseFiltering(__int64 a1, char a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a1 + 32) & 0x80;
  if ( a2 )
  {
    if ( !(_DWORD)result )
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80u);
  }
  else if ( (_DWORD)result )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 32), 0xFFFFFF7F);
  }
  return result;
}
