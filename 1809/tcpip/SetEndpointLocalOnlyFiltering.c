/*
 * XREFs of SetEndpointLocalOnlyFiltering @ 0x1C00AA774
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C0008480 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C0053C44 (WfpAlepAuthorizeSend.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C00A9D80 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetEndpointLocalOnlyFiltering(__int64 a1, char a2)
{
  int v2; // r8d
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 36);
  result = 0x40000LL;
  if ( a2 )
  {
    if ( (v2 & 0x40000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x40000u);
  }
  else if ( (v2 & 0x40000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFBFFFF);
  }
  return result;
}
