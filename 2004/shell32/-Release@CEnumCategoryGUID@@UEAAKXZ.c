/*
 * XREFs of ?Release@CEnumCategoryGUID@@UEAAKXZ @ 0x180241650
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CEnumCategoryGUID::Release(CEnumCategoryGUID *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return v1;
}
