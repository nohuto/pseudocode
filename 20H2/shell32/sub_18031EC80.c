/*
 * XREFs of sub_18031EC80 @ 0x18031EC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_18031EC80(__int64 a1, IPropertyBag *a2)
{
  *(_BYTE *)(a1 + 136) = PSPropertyBag_ReadGUID(a2, L"FolderHandler", (GUID *)(a1 + 120)) >= 0;
  return sub_1800251B0(a1, a2);
}
