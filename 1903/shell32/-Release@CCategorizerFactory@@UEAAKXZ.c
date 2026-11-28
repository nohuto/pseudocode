/*
 * XREFs of ?Release@CCategorizerFactory@@UEAAKXZ @ 0x18021B9C0
 * Callers:
 *     CCategorizerFactory_CreateInstance @ 0x18021D380 (CCategorizerFactory_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CCategorizerFactory::Release(CCategorizerFactory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CCategorizerFactory::`vftable';
    operator delete(this);
  }
  return v1;
}
