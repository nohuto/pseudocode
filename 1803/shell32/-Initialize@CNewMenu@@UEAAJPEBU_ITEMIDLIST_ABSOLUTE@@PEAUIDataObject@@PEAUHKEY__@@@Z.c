/*
 * XREFs of ?Initialize@CNewMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18042A610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewMenu::Initialize(
        struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  return SHILClone(a2, this + 5);
}
