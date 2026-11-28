/*
 * XREFs of ?Release@CFTAssocInfo@@UEAAKXZ @ 0x18040DE10
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CFTAssocInfo::Release(CFTAssocInfo *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 406);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CFTAssocInfo::`vftable'{for `IAssocInfo'};
    *((_QWORD *)this + 1) = &CFTAssocInfo::`vftable'{for `CRegSupportBuf'};
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
