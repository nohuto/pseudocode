/*
 * XREFs of ?RefreshSyncListeners@CBandWorkArea@@UEAAXXZ @ 0x18028D550
 * Callers:
 *     <none>
 * Callees:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800343F8 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 */

void __fastcall CBandWorkArea::RefreshSyncListeners(RTL_SRWLOCK *this)
{
  struct tagRECT v1; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0LL;
  CBandWorkArea::_MakeCalloutsToListeners((CBandWorkArea *)&this[-4], &v1, this + 23);
}
