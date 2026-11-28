/*
 * XREFs of ?Initialize@CStorageSystemTypeCategorizer@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180219C50
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToObject @ 0x18005A1C0 (SHBindToObject.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

HRESULT __fastcall CStorageSystemTypeCategorizer::Initialize(
        CStorageSystemTypeCategorizer *this,
        const ITEMIDLIST *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  void **ppv; // rbx

  ppv = (void **)((char *)this + 16);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
  return SHBindToObject(0LL, a2, 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, ppv);
}
