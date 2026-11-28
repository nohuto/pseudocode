/*
 * XREFs of ?s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18001CEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBamThrottleSettings::s_WindowsSync(PTP_CALLBACK_INSTANCE a1, RTL_SRWLOCK *a2, PTP_TIMER a3)
{
  RTL_SRWLOCK *v3; // rbx

  v3 = a2 + 21;
  AcquireSRWLockExclusive(a2 + 21);
  HIDWORD(a2[32].Ptr) = 0;
  ReleaseSRWLockExclusive(v3);
  CBamThrottleSettings::WindowsSyncAndReport((LPARAM)a2, 1, 0);
}
