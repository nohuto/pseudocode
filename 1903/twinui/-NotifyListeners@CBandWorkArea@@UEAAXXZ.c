/*
 * XREFs of ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x18006F810
 * Callers:
 *     <none>
 * Callees:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x180071F00 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall CBandWorkArea::NotifyListeners(CBandWorkArea *this)
{
  tagRECT rcNewWorkArea; // [rsp+20h] [rbp-28h] BYREF

  AcquireSRWLockShared((PSRWLOCK)&this->_rcOuterWorkArea.right);
  CopyRect(&rcNewWorkArea, (const RECT *)&this->_dsaBandDeps);
  ReleaseSRWLockShared((PSRWLOCK)&this->_rcOuterWorkArea.right);
  CBandWorkArea::_MakeCalloutsToListeners(
    (CBandWorkArea *)((char *)this - 32),
    &rcNewWorkArea,
    (CGITRegistrationList *)&this->_grlClients._rgspCallbacks);
}
