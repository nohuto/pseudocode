/*
 * XREFs of sub_180246BA0 @ 0x180246BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180246BA0(__int64 a1, IUnknown *a2, const WCHAR *a3)
{
  IUnknown_Set((IUnknown **)(a1 + 16), a2);
  return SHStrDupW(a3, (LPWSTR *)(a1 + 24));
}
