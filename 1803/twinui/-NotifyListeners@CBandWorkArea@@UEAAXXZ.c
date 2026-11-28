/*
 * XREFs of ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x180232DB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x180233258 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 */

void __fastcall CBandWorkArea::NotifyListeners(CBandWorkArea *this)
{
  tagRECT rcDst; // [rsp+20h] [rbp-28h] BYREF

  AcquireSRWLockShared((PSRWLOCK)this + 10);
  CopyRect(&rcDst, (const RECT *)((char *)this + 56));
  ReleaseSRWLockShared((PSRWLOCK)this + 10);
  CBandWorkArea::_MakeCalloutsToListeners(
    (CBandWorkArea *)((char *)this - 32),
    &rcDst,
    (CBandWorkArea *)((char *)this + 136));
}
