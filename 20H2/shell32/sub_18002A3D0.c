/*
 * XREFs of sub_18002A3D0 @ 0x18002A3D0
 * Callers:
 *     sub_18002A218 @ 0x18002A218 (sub_18002A218.c)
 *     sub_18040ABAC @ 0x18040ABAC (sub_18040ABAC.c)
 * Callees:
 *     sub_18002A414 @ 0x18002A414 (sub_18002A414.c)
 */

__int64 __fastcall sub_18002A3D0(__int64 a1)
{
  __int64 result; // rax
  DirectUI::Element *v3; // rcx

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 269) && !*(_QWORD *)(a1 + 256) )
  {
    v3 = *(DirectUI::Element **)(a1 + 248);
    if ( v3 )
    {
      *(_QWORD *)(a1 + 248) = 0LL;
      DirectUI::Element::Destroy(v3, 1);
    }
    return sub_18002A414(a1);
  }
  return result;
}
