/*
 * XREFs of BasepIsRealtimeAllowed @ 0x1800FA984
 * Callers:
 *     CreateProcessInternalW @ 0x18005A3F0 (CreateProcessInternalW.c)
 *     SetPriorityClass @ 0x180081540 (SetPriorityClass.c)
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
