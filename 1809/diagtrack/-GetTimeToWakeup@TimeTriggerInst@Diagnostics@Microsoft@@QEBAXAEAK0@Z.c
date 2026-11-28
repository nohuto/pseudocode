/*
 * XREFs of ?GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x1801C7130
 * Callers:
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015DEDC (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015E294 (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x180098CD8 (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerInst::GetTimeToWakeup(
        Microsoft::Diagnostics::TimeTriggerInst *this,
        unsigned int *a2,
        unsigned int *a3)
{
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned __int64 v8; // rdx

  if ( *((_BYTE *)this + 704) )
    v6 = Microsoft::Diagnostics::Utils::Time::CalculateTolerance(*((_QWORD *)this + 90));
  else
    v6 = 0;
  *a3 = v6;
  v7 = GetTickCount64() - *((_DWORD *)this + 190);
  v8 = *((_QWORD *)this + 90);
  if ( v7 <= v8 )
  {
    *a2 = v8 - v7;
  }
  else
  {
    *a2 = 0;
    *a3 = 0;
  }
}
