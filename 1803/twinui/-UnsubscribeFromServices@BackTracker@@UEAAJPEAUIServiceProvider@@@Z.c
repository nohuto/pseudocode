/*
 * XREFs of ?UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x180331650
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x18032F898 (-Destroy@BackTracker@@AEAAXXZ.c)
 */

__int64 __fastcall BackTracker::UnsubscribeFromServices(BackTracker *this, struct IServiceProvider *a2)
{
  BackTracker::Destroy((BackTracker *)((char *)this - 24));
  return 0LL;
}
