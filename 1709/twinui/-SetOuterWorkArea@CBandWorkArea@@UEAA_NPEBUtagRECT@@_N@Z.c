/*
 * XREFs of ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x180059F60
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x1800587D4 (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180059364 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800599BC (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     ?_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z @ 0x180059C74 (-_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

char __fastcall CBandWorkArea::SetOuterWorkArea(CBandWorkArea *this, tagRECT *prcOuterWorkArea, bool fForceUpdate)
{
  char updated; // si
  BOOL v7; // eax
  bool v8; // bp
  bool v9; // bl
  tagRECT rcEmpty; // [rsp+20h] [rbp-48h] BYREF

  updated = 0;
  AcquireSRWLockExclusive((PSRWLOCK)&this->_rcOuterWorkArea);
  v7 = EqualRect(
         prcOuterWorkArea,
         (const RECT *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>);
  v8 = !v7;
  v9 = fForceUpdate || *(_BYTE *)&this->_rwDepsLock.m_SRWLock.0 || !v7;
  *(_BYTE *)&this->_rwDepsLock.m_SRWLock.0 = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)&this->_rcOuterWorkArea);
  if ( v9 )
  {
    updated = CBandWorkArea::_UpdateWorkArea((CBandWorkArea *)((char *)this - 40), prcOuterWorkArea);
    if ( updated )
    {
      if ( v8 )
      {
        *(_QWORD *)&rcEmpty.left = 0LL;
        *(_QWORD *)&rcEmpty.right = 0LL;
        CBandWorkArea::_MakeCalloutsToListeners(
          (CBandWorkArea *)((char *)this - 40),
          &rcEmpty,
          (CGITRegistrationList *)&this->_grlListeners._lock);
      }
    }
  }
  return updated;
}
