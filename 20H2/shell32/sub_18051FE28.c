/*
 * XREFs of sub_18051FE28 @ 0x18051FE28
 * Callers:
 *     sub_1804A2384 @ 0x1804A2384 (sub_1804A2384.c)
 * Callees:
 *     sub_18051FD68 @ 0x18051FD68 (sub_18051FD68.c)
 */

int __fastcall sub_18051FE28(IPropertyBag *propBag, __int64 a2, int a3, IStream **value)
{
  int result; // eax
  __int64 v8; // rdx

  result = sub_18051FD68(propBag, a2, 1, a3, value);
  if ( result < 0 )
    return sub_18051FD68(propBag, v8, 0, a3, value);
  return result;
}
