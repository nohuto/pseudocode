/*
 * XREFs of ?Release@CCategorizerFactory@@UEAAKXZ @ 0x180217100
 * Callers:
 *     CCategorizerFactory_CreateInstance @ 0x180218A30 (CCategorizerFactory_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
