/*
 * XREFs of ?Release@CCommonLayoutModifier@@UEAAKXZ @ 0x1800AF9C0
 * Callers:
 *     CCommonLayoutModifier_CreateInstance @ 0x1800AF920 (CCommonLayoutModifier_CreateInstance.c)
 *     ?Release@CCommonLayoutModifier@@W7EAAKXZ @ 0x180132130 (-Release@CCommonLayoutModifier@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCommonLayoutModifier::Release(CCommonLayoutModifier *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
  return v1;
}
