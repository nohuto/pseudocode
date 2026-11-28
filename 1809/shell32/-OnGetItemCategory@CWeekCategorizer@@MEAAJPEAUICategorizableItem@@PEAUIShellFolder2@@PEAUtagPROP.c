/*
 * XREFs of ?OnGetItemCategory@CWeekCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x180216DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWeekCategorizer::OnGetItemCategory(
        CWeekCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  return (*(__int64 (__fastcall **)(struct ICategorizableItem *, char *, struct tagPROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
           a2,
           (char *)this + 24,
           a4);
}
