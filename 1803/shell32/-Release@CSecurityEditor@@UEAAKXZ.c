/*
 * XREFs of ?Release@CSecurityEditor@@UEAAKXZ @ 0x18022F420
 * Callers:
 *     CSecurityEditor_CreateInstance @ 0x1802302D0 (CSecurityEditor_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CSecurityEditor::Release(CSecurityEditor *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CSecurityEditor::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
