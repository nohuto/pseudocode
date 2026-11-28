/*
 * XREFs of sub_1800D2E90 @ 0x1800D2E90
 * Callers:
 *     sub_1800D2C50 @ 0x1800D2C50 (sub_1800D2C50.c)
 *     sub_1801C3850 @ 0x1801C3850 (sub_1801C3850.c)
 * Callees:
 *     sub_1800D2EEC @ 0x1800D2EEC (sub_1800D2EEC.c)
 *     sub_1800D3010 @ 0x1800D3010 (sub_1800D3010.c)
 */

__int64 __fastcall sub_1800D2E90(__int64 a1, __int64 a2, DirectUI::Element **a3)
{
  int v4; // edi
  DirectUI::Element *v5; // rbx
  DirectUI::Element *v7; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v4 = sub_1800D3010(a1, a2, &v7);
  if ( v4 >= 0 )
  {
    v5 = v7;
    v4 = sub_1800D2EEC(v7);
    if ( v4 < 0 )
      DirectUI::Element::Destroy(v5, 0);
    else
      *a3 = v5;
  }
  return (unsigned int)v4;
}
