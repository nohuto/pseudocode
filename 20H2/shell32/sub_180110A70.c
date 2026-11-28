/*
 * XREFs of sub_180110A70 @ 0x180110A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180110A70(__int64 a1, const IID *a2, void **ppv)
{
  return SHGetKnownFolderItem_0(&stru_1805FCEC8, KF_FLAG_DONT_VERIFY, 0LL, a2, ppv);
}
