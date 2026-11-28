/*
 * XREFs of sub_18054BF38 @ 0x18054BF38
 * Callers:
 *     sub_18054F7B0 @ 0x18054F7B0 (sub_18054F7B0.c)
 *     sub_180550C80 @ 0x180550C80 (sub_180550C80.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18054BF38(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  IUnknown *v4; // rcx

  *a4 = 0LL;
  v4 = *(IUnknown **)(a1 + 32);
  if ( !v4 )
    return -2147467262;
  if ( a2 )
    return IUnknown_QueryService(v4, a2, a3, a4);
  return ((__int64 (__fastcall *)(IUnknown *, const IID *, void **))v4->lpVtbl->QueryInterface)(v4, a3, a4);
}
