/*
 * XREFs of ?GetTypeInfo@CFolderItemsMultiLevel@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x1804FFA80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItemsMultiLevel::GetTypeInfo(
        CFolderItemsMultiLevel *this,
        int a2,
        __int16 a3,
        struct ITypeInfo **a4)
{
  return CImpIDispatch::GetTypeInfo((CFolderItemsMultiLevel *)((char *)this + 40), a2, a3, a4);
}
