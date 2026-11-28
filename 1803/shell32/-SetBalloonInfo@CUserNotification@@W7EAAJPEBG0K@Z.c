/*
 * XREFs of ?SetBalloonInfo@CUserNotification@@W7EAAJPEBG0K@Z @ 0x1800F27C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUserNotification::SetBalloonInfo(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  return CUserNotification::SetBalloonInfo((CUserNotification *)(a1 - 8), a2, a3, a4);
}
