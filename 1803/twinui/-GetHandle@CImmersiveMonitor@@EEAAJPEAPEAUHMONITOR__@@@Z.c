/*
 * XREFs of ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x18002D0C0
 * Callers:
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1800131CC (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_e22b493f9c92c6e7b284935d946973f0___ @ 0x180051850 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_e22b493f9c92c6e7b284935d946973f0___.c)
 *     _lambda_ca008d3c86cbd1a67f998a41f4d6af0c_::operator() @ 0x180051B78 (_lambda_ca008d3c86cbd1a67f998a41f4d6af0c_--operator().c)
 *     _lambda_e3b57d40c8b36cc729681111428cf03c_::operator() @ 0x180052C30 (_lambda_e3b57d40c8b36cc729681111428cf03c_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetHandle(CImmersiveMonitor *this, HMONITOR *a2)
{
  HMONITOR *v4; // rax
  unsigned int v5; // ebx
  HMONITOR v6; // rax

  AcquireSRWLockShared(&SRWLock);
  v4 = (HMONITOR *)*((_QWORD *)this + 9);
  v5 = 0;
  if ( v4 && (v6 = *v4) != 0LL )
    *a2 = v6;
  else
    v5 = -2147023435;
  ReleaseSRWLockShared(&SRWLock);
  return v5;
}
