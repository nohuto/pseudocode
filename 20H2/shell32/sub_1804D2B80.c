/*
 * XREFs of sub_1804D2B80 @ 0x1804D2B80
 * Callers:
 *     sub_1804D1EC0 @ 0x1804D1EC0 (sub_1804D1EC0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804D2B80(__int64 a1)
{
  return ConnectToConnectionPoint(
           (IUnknown *)(a1 + 320),
           &riidEvent,
           1,
           *(IUnknown **)(a1 + 304),
           (DWORD *)(a1 + 312),
           0LL);
}
