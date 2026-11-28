/*
 * XREFs of ?GetPtr@CChildId@@UEAAPEFBU_ITEMID_CHILD@@XZ @ 0x1800CED40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const struct _ITEMID_CHILD *__fastcall CChildId::GetPtr(CChildId *this)
{
  return (const struct _ITEMID_CHILD *)*((_QWORD *)this + 2);
}
