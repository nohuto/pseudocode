/*
 * XREFs of ??_GCAceList@@QEAAPEAXI@Z @ 0x18022EBB4
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800811C0 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x180230DB8 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     ??1CAceList@@QEAA@XZ @ 0x180081820 (--1CAceList@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

struct _DPA **__fastcall CAceList::`scalar deleting destructor'(struct _DPA **this)
{
  CAceList::~CAceList(this);
  operator delete(this);
  return this;
}
