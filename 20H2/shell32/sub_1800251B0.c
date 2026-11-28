/*
 * XREFs of sub_1800251B0 @ 0x1800251B0
 * Callers:
 *     sub_18031EC80 @ 0x18031EC80 (sub_18031EC80.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800251B0(__int64 a1, IPropertyBag *a2)
{
  PWSTR *v2; // rbx
  int result; // eax

  v2 = (PWSTR *)(a1 + 104);
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  *v2 = 0LL;
  CoTaskMemFree(0LL);
  result = PSPropertyBag_ReadStrAlloc(a2, L"VerbName", v2);
  if ( result >= 0 )
    return PSPropertyBag_ReadGUID(a2, L"VerbHandler", (GUID *)(a1 + 88));
  return result;
}
