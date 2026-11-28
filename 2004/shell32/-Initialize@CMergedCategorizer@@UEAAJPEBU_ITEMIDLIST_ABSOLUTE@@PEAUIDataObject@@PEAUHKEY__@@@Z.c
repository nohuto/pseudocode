/*
 * XREFs of ?Initialize@CMergedCategorizer@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1803612C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHBindToObject @ 0x18006AC20 (SHBindToObject.c)
 */

HRESULT __fastcall CMergedCategorizer::Initialize(
        CMergedCategorizer *this,
        const ITEMIDLIST *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  void **ppv; // rbx

  ppv = (void **)((char *)this + 16);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
  return SHBindToObject(0LL, a2, 0LL, &CLSID_MergedFolder, ppv);
}
