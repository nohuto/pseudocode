/*
 * XREFs of ??_GCPropertyValue@@AAEPAXI@Z @ 0x698BE587
 * Callers:
 *     ?Release@CPropertyValue@@UAGKXZ @ 0x698BE560 (-Release@CPropertyValue@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CPropertyValue *__thiscall CPropertyValue::`scalar deleting destructor'(CPropertyValue *this, unsigned int a2)
{
  *(_DWORD *)this = &CPropertyValue::`vftable';
  PropVariantClear((PROPVARIANT *)((char *)this + 8));
  operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
