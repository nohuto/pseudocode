/*
 * XREFs of ?GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x18022F888
 * Callers:
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800880CC (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801313AC (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x1800CEDA8 (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerInst::GetTimeToWakeup(
        Microsoft::Diagnostics::TimeTriggerInst *this,
        unsigned int *a2,
        unsigned int *a3)
{
  unsigned int v6; // eax
  int TickCount64; // eax

  if ( *((_BYTE *)this + 896) )
    v6 = Microsoft::Diagnostics::Utils::Time::CalculateTolerance(*((_QWORD *)this + 114));
  else
    v6 = 0;
  *a3 = v6;
  TickCount64 = GetTickCount64();
  if ( (unsigned __int64)(unsigned int)(TickCount64 - *((_DWORD *)this + 238)) <= *((_QWORD *)this + 114) )
  {
    *a2 = *((_DWORD *)this + 228) - (TickCount64 - *((_DWORD *)this + 238));
  }
  else
  {
    *a2 = 0;
    *a3 = 0;
  }
}
