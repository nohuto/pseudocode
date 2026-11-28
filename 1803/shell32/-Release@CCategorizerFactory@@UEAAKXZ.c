/*
 * XREFs of ?Release@CCategorizerFactory@@UEAAKXZ @ 0x1801CE5C0
 * Callers:
 *     CCategorizerFactory_CreateInstance @ 0x1801CFD70 (CCategorizerFactory_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CCategorizerFactory::Release(CCategorizerFactory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CCategorizerFactory::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
