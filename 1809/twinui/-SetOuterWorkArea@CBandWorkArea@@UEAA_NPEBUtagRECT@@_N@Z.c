/*
 * XREFs of ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x18002F510
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z @ 0x18002F5EC (-_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z.c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x18003A8FC (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

bool __fastcall CBandWorkArea::SetOuterWorkArea(CBandWorkArea *this, const struct tagRECT *a2, char a3)
{
  bool updated; // si
  BOOL v7; // eax
  bool v8; // r14
  bool v9; // bl
  struct tagRECT v11; // [rsp+20h] [rbp-48h] BYREF

  updated = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  v7 = EqualRect(a2, (const RECT *)((char *)this + 40));
  v8 = !v7;
  v9 = a3 || *((_BYTE *)this + 72) || !v7;
  *((_BYTE *)this + 72) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
  if ( v9 )
    updated = CBandWorkArea::_UpdateWorkArea((CBandWorkArea *)((char *)this - 32), a2);
  if ( updated && v8 )
  {
    *(_QWORD *)&v11.left = 0LL;
    *(_QWORD *)&v11.right = 0LL;
    CBandWorkArea::_MakeCalloutsToListeners(
      (CBandWorkArea *)((char *)this - 32),
      &v11,
      (CBandWorkArea *)((char *)this + 184));
  }
  return updated;
}
