/*
 * XREFs of ??_GCAceList@@QEAAPEAXI@Z @ 0x18022A6C0
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x18004F668 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x18022C928 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAceList@@QEAA@XZ @ 0x18004FD1C (--1CAceList@@QEAA@XZ.c)
 */

struct _DPA **__fastcall CAceList::`scalar deleting destructor'(struct _DPA **this)
{
  CAceList::~CAceList(this);
  CZeroInitNew::operator delete(this);
  return this;
}
