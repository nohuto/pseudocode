/*
 * XREFs of ??_GCMultipleValues@@AAEPAXI@Z @ 0x698BF9E2
 * Callers:
 *     ?Release@CMultipleValues@@UAGKXZ @ 0x698BE6A0 (-Release@CMultipleValues@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UtagPROPVARIANT@@@@QAEXP6GHPAUtagPROPVARIANT@@PAX@Z1@Z @ 0x69A20696 (-DestroyCallback@-$CDSA_Base@UtagPROPVARIANT@@@@QAEXP6GHPAUtagPROPVARIANT@@PAX@Z1@Z.c)
 */

PROPVARIANT *__thiscall CMultipleValues::`scalar deleting destructor'(PROPVARIANT *this, unsigned int a2)
{
  *(_DWORD *)&this->vt = &CMultipleValues::`vftable';
  CDSA_Base<tagPROPVARIANT>::DestroyCallback(CMultipleValues::s_ClearPropVariant, (int)this);
  PropVariantClear(this + 2);
  operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
