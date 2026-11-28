/*
 * XREFs of BasepProcessBnoIsolationParameter @ 0x1800F8010
 * Callers:
 *     CreateProcessInternalW @ 0x180057EA0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepProcessBnoIsolationParameter(HANDLE TokenHandle, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 && !*(_QWORD *)(a2 + 24) )
  {
    if ( !*(_BYTE *)(a2 + 32) )
      return result;
    if ( *(_QWORD *)(a2 + 8) )
      return BasepCreateBnoIsolationObjectDirectories(TokenHandle, a2);
  }
  return 3221225485LL;
}
