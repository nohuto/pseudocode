/*
 * XREFs of ?Initialize@CCopyAsPathMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180496160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCopyAsPathMenu::Initialize(
        IUnknown **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  IUnknown_Set(this + 3, a3);
  return 0LL;
}
