/*
 * XREFs of SetEndpointStateful @ 0x1C007C274
 * Callers:
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C007BEB0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepAuthorizeAcceptOld @ 0x1C009EEFC (WfpAlepAuthorizeAcceptOld.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetEndpointStateful(__int64 a1, char a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a1 + 32) & 0x40;
  if ( a2 )
  {
    if ( !(_DWORD)result )
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
  }
  else if ( (_DWORD)result )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFBF);
  }
  return result;
}
