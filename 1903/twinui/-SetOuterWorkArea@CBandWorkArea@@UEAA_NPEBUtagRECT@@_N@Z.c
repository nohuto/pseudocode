/*
 * XREFs of ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x180071020
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z @ 0x1800710FC (-_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z.c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x180071F00 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

bool __fastcall CBandWorkArea::SetOuterWorkArea(
        CBandWorkArea *this,
        const tagRECT *prcOuterWorkArea,
        bool fForceUpdate)
{
  bool updated; // si
  BOOL v7; // eax
  bool v8; // r14
  bool v9; // bl
  tagRECT rcEmpty; // [rsp+20h] [rbp-48h] BYREF

  updated = 0;
  AcquireSRWLockExclusive((PSRWLOCK)&this->_rcOuterWorkArea.right);
  v7 = EqualRect(prcOuterWorkArea, (const RECT *)&this->gap28);
  v8 = !v7;
  v9 = fForceUpdate || LOBYTE(this->_rcOuterWorkArea.left) || !v7;
  LOBYTE(this->_rcOuterWorkArea.left) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)&this->_rcOuterWorkArea.right);
  if ( v9 )
    updated = CBandWorkArea::_UpdateWorkArea((CBandWorkArea *)((char *)this - 32), prcOuterWorkArea);
  if ( updated && v8 )
  {
    *(_QWORD *)&rcEmpty.left = 0LL;
    *(_QWORD *)&rcEmpty.right = 0LL;
    CBandWorkArea::_MakeCalloutsToListeners(
      (CBandWorkArea *)((char *)this - 32),
      &rcEmpty,
      (CGITRegistrationList *)&this->_grlListeners._rgspCallbacks);
  }
  return updated;
}
