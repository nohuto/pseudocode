/*
 * XREFs of sub_1802CFA70 @ 0x1802CFA70
 * Callers:
 *     sub_180131A80 @ 0x180131A80 (sub_180131A80.c)
 *     sub_180131A90 @ 0x180131A90 (sub_180131A90.c)
 *     sub_180131AA0 @ 0x180131AA0 (sub_180131AA0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802CFA70(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, &pqit, a2, a3);
}
