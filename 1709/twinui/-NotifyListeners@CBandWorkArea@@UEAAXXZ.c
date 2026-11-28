/*
 * XREFs of ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x180059EE0
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x1800587D4 (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800599BC (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall CBandWorkArea::NotifyListeners(CBandWorkArea *this)
{
  tagRECT rcNewWorkArea; // [rsp+20h] [rbp-28h] BYREF

  AcquireSRWLockShared((PSRWLOCK)&this->_rcOuterWorkArea);
  CopyRect(&rcNewWorkArea, (const RECT *)&this->_zbid);
  ReleaseSRWLockShared((PSRWLOCK)&this->_rcOuterWorkArea);
  CBandWorkArea::_MakeCalloutsToListeners(
    (CBandWorkArea *)((char *)this - 40),
    &rcNewWorkArea,
    (CGITRegistrationList *)&this->_grlClients._lock);
}
