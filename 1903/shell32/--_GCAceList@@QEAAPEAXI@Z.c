/*
 * XREFs of ??_GCAceList@@QEAAPEAXI@Z @ 0x18022F624
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800B8DE0 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x180231828 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     ??1CAceList@@QEAA@XZ @ 0x1800B9440 (--1CAceList@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

struct _DPA **__fastcall CAceList::`scalar deleting destructor'(struct _DPA **this)
{
  CAceList::~CAceList(this);
  operator delete(this);
  return this;
}
