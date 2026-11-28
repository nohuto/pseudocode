/*
 * XREFs of ?SetInvocationLocation@CDefView@@UEAAJW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x1800DAB50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::SetInvocationLocation(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 1036) = a2;
  return 0LL;
}
