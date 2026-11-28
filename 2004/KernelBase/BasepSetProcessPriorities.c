/*
 * XREFs of BasepSetProcessPriorities @ 0x180079F3C
 * Callers:
 *     BasepSetProcessBackground @ 0x180079C20 (BasepSetProcessBackground.c)
 *     SetPriorityClass @ 0x180079DC0 (SetPriorityClass.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall BasepSetProcessPriorities(_BYTE *a1, int a2)
{
  NTSTATUS result; // eax

  if ( (*a1 & 1) == 0
    || (result = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessPriorityClass, a1 + 4, 2u), result >= 0)
    || a2 )
  {
    if ( (*a1 & 2) == 0
      || (result = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessPagePriority, a1 + 8, 4u), result >= 0)
      || a2 )
    {
      if ( (*a1 & 4) == 0
        || (result = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessIoPriority, a1 + 12, 4u), result >= 0)
        || a2 )
      {
        if ( (*a1 & 8) == 0 )
          return 0;
        result = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessQuotaLimits, a1 + 16, 0x58u);
        if ( result >= 0 || a2 )
          return 0;
      }
    }
  }
  return result;
}
