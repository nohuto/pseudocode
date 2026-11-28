/*
 * XREFs of BasepIsRealtimeAllowed @ 0x1800D0F24
 * Callers:
 *     CreateProcessInternalW @ 0x180058660 (CreateProcessInternalW.c)
 *     SetPriorityClass @ 0x18007BB20 (SetPriorityClass.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall BasepIsRealtimeAllowed(char a1, char a2)
{
  __int64 v3; // rbx
  ULONG v5; // [rsp+38h] [rbp+10h] BYREF
  PVOID ReturnedState; // [rsp+40h] [rbp+18h] BYREF

  v5 = 14;
  v3 = 1LL;
  if ( RtlAcquirePrivilege(&v5, 1u, a2 != 0, &ReturnedState) < 0 )
    return 0LL;
  if ( a1 )
    return ReturnedState;
  RtlReleasePrivilege(ReturnedState);
  return (PVOID)v3;
}
