/*
 * XREFs of ??_GCAceList@@QAEPAXI@Z @ 0x699702B7
 * Callers:
 *     ?CreateInstance@CAceList@@SGJPAU_ACL@@PAPAV1@@Z @ 0x6991A10A (-CreateInstance@CAceList@@SGJPAU_ACL@@PAPAV1@@Z.c)
 *     ?_ApplyPassiveFTP@@YGXXZ @ 0x69A9473A (-_ApplyPassiveFTP@@YGXXZ.c)
 * Callees:
 *     ??1CAceList@@QAE@XZ @ 0x6991A08E (--1CAceList@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

HDPA *__thiscall CAceList::`scalar deleting destructor'(HDPA *this, unsigned int a2)
{
  CAceList::~CAceList(this);
  operator delete(this, (const struct std::nothrow_t *)0x14);
  return this;
}
