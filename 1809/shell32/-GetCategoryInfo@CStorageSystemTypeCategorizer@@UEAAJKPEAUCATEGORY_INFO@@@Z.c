/*
 * XREFs of ?GetCategoryInfo@CStorageSystemTypeCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z @ 0x18010A630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageSystemTypeCategorizer::GetCategoryInfo(
        CStorageSystemTypeCategorizer *this,
        UINT a2,
        struct CATEGORY_INFO *a3)
{
  LoadStringW(g_hinst, a2, a3->wszName, 260);
  return 0LL;
}
