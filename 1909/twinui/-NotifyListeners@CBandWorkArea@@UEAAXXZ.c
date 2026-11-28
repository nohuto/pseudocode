/*
 * XREFs of ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x18002FFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x18002D858 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall CBandWorkArea::NotifyListeners(CBandWorkArea *this)
{
  tagRECT rcDst; // [rsp+20h] [rbp-28h] BYREF

  AcquireSRWLockShared((PSRWLOCK)this + 10);
  CopyRect(&rcDst, (const RECT *)((char *)this + 56));
  ReleaseSRWLockShared((PSRWLOCK)this + 10);
  CBandWorkArea::_MakeCalloutsToListeners((CBandWorkArea *)((char *)this - 32), &rcDst, (RTL_SRWLOCK *)this + 17);
}
