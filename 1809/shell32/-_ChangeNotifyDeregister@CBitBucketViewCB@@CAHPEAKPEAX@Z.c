/*
 * XREFs of ?_ChangeNotifyDeregister@CBitBucketViewCB@@CAHPEAKPEAX@Z @ 0x1802EA5F0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800999D0 (SHChangeNotifyDeregister.c)
 */

__int64 __fastcall CBitBucketViewCB::_ChangeNotifyDeregister(ULONG *p, void *pData)
{
  SHChangeNotifyDeregister(*p);
  return 1LL;
}
