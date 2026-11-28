/*
 * XREFs of sub_18002E420 @ 0x18002E420
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002E5C0 @ 0x18002E5C0 (sub_18002E5C0.c)
 *     SHGetItemFromDataObject @ 0x180031010 (SHGetItemFromDataObject.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

HRESULT __fastcall sub_18002E420(__int64 a1, __int64 a2, IDataObject *a3)
{
  void **v3; // rdi
  HRESULT result; // eax

  v3 = (void **)(a1 + 24);
  sub_180071A98(a1 + 24);
  result = SHGetItemFromDataObject(a3, DOGIF_ONLY_IF_ONE, &stru_1805F46A0, v3);
  if ( result >= 0 )
    return (unsigned int)sub_18002E5C0(*v3) == 0 ? 0x80004005 : 0;
  return result;
}
