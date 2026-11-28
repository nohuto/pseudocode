/*
 * XREFs of ?RefreshSyncListeners@CBandWorkArea@@UEAAXXZ @ 0x1802BEBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x180071F00 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall CBandWorkArea::RefreshSyncListeners(CBandWorkArea *this)
{
  tagRECT rcEmpty; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&rcEmpty.left = 0LL;
  *(_QWORD *)&rcEmpty.right = 0LL;
  CBandWorkArea::_MakeCalloutsToListeners(
    (CBandWorkArea *)((char *)this - 32),
    &rcEmpty,
    (CGITRegistrationList *)&this->_grlListeners._rgspCallbacks);
}
