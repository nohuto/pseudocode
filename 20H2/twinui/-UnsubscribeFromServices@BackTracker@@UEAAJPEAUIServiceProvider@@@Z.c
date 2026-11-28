/*
 * XREFs of ?UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x180380620
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x18037EF3C (-Destroy@BackTracker@@AEAAXXZ.c)
 */

__int64 __fastcall BackTracker::UnsubscribeFromServices(BackTracker *this, struct IServiceProvider *a2)
{
  BackTracker::Destroy((BackTracker *)((char *)this - 24));
  return 0LL;
}
