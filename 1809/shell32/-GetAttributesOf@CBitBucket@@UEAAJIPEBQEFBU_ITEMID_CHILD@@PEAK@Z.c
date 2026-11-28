/*
 * XREFs of ?GetAttributesOf@CBitBucket@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802E89B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AttributesFromIDList@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802EA1BC (-_AttributesFromIDList@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAK@Z.c)
 */

__int64 __fastcall CBitBucket::GetAttributesOf(
        CBitBucket *this,
        int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  __int64 result; // rax
  bool v6; // zf

  result = 2147500037LL;
  if ( a2 && (a2 != 1 || a3 && *a3 && *(_WORD *)*a3) )
  {
    v6 = (*a4 & 0x75412062) == 0;
    *a4 &= 0x75412062u;
    if ( v6 )
    {
      return 0LL;
    }
    else
    {
      result = CBitBucket::_AttributesFromIDList((CBitBucket *)((char *)this - 8), *a3, a4);
      *a4 &= 0x74412062u;
    }
  }
  return result;
}
