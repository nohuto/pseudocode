/*
 * XREFs of ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x180233190
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x180233258 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     ?_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z @ 0x18023332C (-_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z.c)
 */

bool __fastcall CBandWorkArea::SetOuterWorkArea(CBandWorkArea *this, const struct tagRECT *a2, char a3)
{
  bool updated; // si
  BOOL v7; // eax
  bool v8; // r14
  struct tagRECT v10; // [rsp+20h] [rbp-48h] BYREF

  updated = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  v7 = EqualRect(a2, (const RECT *)((char *)this + 40));
  v8 = !v7;
  if ( a3 || *((_BYTE *)this + 72) || !v7 )
    a3 = 1;
  *((_BYTE *)this + 72) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
  if ( a3 )
    updated = CBandWorkArea::_UpdateWorkArea((CBandWorkArea *)((char *)this - 32), a2);
  if ( updated && v8 )
  {
    *(_QWORD *)&v10.left = 0LL;
    *(_QWORD *)&v10.right = 0LL;
    CBandWorkArea::_MakeCalloutsToListeners(
      (CBandWorkArea *)((char *)this - 32),
      &v10,
      (CBandWorkArea *)((char *)this + 184));
  }
  return updated;
}
