/*
 * XREFs of ?FindPenProcess@CServiceModule@@QEAAPEAVCPenProcess@@PEBVCPenProcessInfo@@K@Z @ 0x1800150FC
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180006170 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x18001B134 (-_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z.c)
 * Callees:
 *     <none>
 */

struct CPenProcess *__fastcall CServiceModule::FindPenProcess(
        CServiceModule *this,
        const struct CPenProcessInfo *a2,
        int a3)
{
  unsigned int v3; // r10d
  __int64 v4; // r9
  struct CPenProcess *result; // rax

  v3 = *((_DWORD *)this + 95);
  v4 = 0LL;
  if ( !v3 )
    return 0LL;
  while ( 1 )
  {
    result = *(struct CPenProcess **)(*((_QWORD *)this + 46) + 8 * v4);
    if ( result )
    {
      if ( *((_DWORD *)result + 8) == a3 && *(const struct CPenProcessInfo **)result == a2 )
        break;
    }
    v4 = (unsigned int)(v4 + 1);
    if ( (unsigned int)v4 >= v3 )
      return 0LL;
  }
  return result;
}
