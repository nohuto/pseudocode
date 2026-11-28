/*
 * XREFs of CResultsFolder_CreateInstance @ 0x18032E860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CResultsFolder_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  return CResultsFolder::s_CreateInstance(a1, a2, a3);
}
