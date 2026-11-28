/*
 * XREFs of ?RefreshSyncListeners@CBandWorkArea@@UEAAXXZ @ 0x180232F20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x180233258 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 */

void __fastcall CBandWorkArea::RefreshSyncListeners(CBandWorkArea *this)
{
  struct tagRECT v1; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&v1.left = 0LL;
  *(_QWORD *)&v1.right = 0LL;
  CBandWorkArea::_MakeCalloutsToListeners(
    (CBandWorkArea *)((char *)this - 32),
    &v1,
    (CBandWorkArea *)((char *)this + 184));
}
