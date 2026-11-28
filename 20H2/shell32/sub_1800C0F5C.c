/*
 * XREFs of sub_1800C0F5C @ 0x1800C0F5C
 * Callers:
 *     sub_18001E590 @ 0x18001E590 (sub_18001E590.c)
 *     sub_18001E700 @ 0x18001E700 (sub_18001E700.c)
 *     sub_18001E7B0 @ 0x18001E7B0 (sub_18001E7B0.c)
 *     sub_180108FE0 @ 0x180108FE0 (sub_180108FE0.c)
 *     sub_18010B5A0 @ 0x18010B5A0 (sub_18010B5A0.c)
 *     sub_18025DAA4 @ 0x18025DAA4 (sub_18025DAA4.c)
 *     sub_1802D8B20 @ 0x1802D8B20 (sub_1802D8B20.c)
 *     sub_1802F8820 @ 0x1802F8820 (sub_1802F8820.c)
 *     sub_180490350 @ 0x180490350 (sub_180490350.c)
 *     sub_180490690 @ 0x180490690 (sub_180490690.c)
 *     sub_180490930 @ 0x180490930 (sub_180490930.c)
 *     sub_18049377C @ 0x18049377C (sub_18049377C.c)
 *     sub_1804938C8 @ 0x1804938C8 (sub_1804938C8.c)
 *     sub_1804F24B0 @ 0x1804F24B0 (sub_1804F24B0.c)
 *     sub_1804F4F24 @ 0x1804F4F24 (sub_1804F4F24.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C0F5C(__int64 *a1, __int64 a2, PWSTR *a3)
{
  __int64 v4; // rax
  HRESULT v5; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = *a1;
  memset(&propvar, 0, sizeof(propvar));
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, PROPVARIANT *))(v4 + 24))(a1, a2, &propvar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToStringAlloc(&propvar, a3);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v5;
}
