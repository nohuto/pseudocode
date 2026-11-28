/*
 * XREFs of lstrlenW @ 0x180114647
 * Callers:
 *     sub_180041EE0 @ 0x180041EE0 (sub_180041EE0.c)
 *     sub_18007B334 @ 0x18007B334 (sub_18007B334.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall lstrlenW(LPCWSTR lpString)
{
  return __imp_lstrlenW(lpString);
}
