/*
 * XREFs of sub_18049DC20 @ 0x18049DC20
 * Callers:
 *     sub_1801380E0 @ 0x1801380E0 (sub_1801380E0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18049DC20(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           L"Windows.Foundation.Collections.IVectorView`1<Windows.Internal.Storage.IItemCommand>",
           0x53u,
           a2);
}
