/*
 * XREFs of sub_1800C41E0 @ 0x1800C41E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800C41E0(__int64 a1, HWND *a2)
{
  return IUnknown_GetWindow(*(IUnknown **)(a1 + 16), a2);
}
