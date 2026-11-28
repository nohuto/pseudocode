/*
 * XREFs of sub_18040AC14 @ 0x18040AC14
 * Callers:
 *     sub_18040AE40 @ 0x18040AE40 (sub_18040AE40.c)
 * Callees:
 *     sub_18040AFC4 @ 0x18040AFC4 (sub_18040AFC4.c)
 *     sub_180418AB0 @ 0x180418AB0 (sub_180418AB0.c)
 *     sub_180418FD0 @ 0x180418FD0 (sub_180418FD0.c)
 *     sub_1804196A4 @ 0x1804196A4 (sub_1804196A4.c)
 */

__int64 __fastcall sub_18040AC14(__int64 a1, __int64 a2)
{
  DirectUI::Element **v2; // rbx
  int v5; // edi
  int v6; // r9d
  __int64 v7; // r8
  __int64 v8; // rdx
  DirectUI::Element *v9; // rcx
  int v11; // [rsp+28h] [rbp-30h]
  __int128 v12; // [rsp+40h] [rbp-18h] BYREF

  v2 = (DirectUI::Element **)(a1 + 248);
  v5 = sub_180418AB0(a1, a2, a1, 0, a1 + 248);
  if ( v5 >= 0 )
  {
    sub_18040AFC4(a1);
    v6 = *(_DWORD *)(a1 + 224);
    v7 = *(_QWORD *)(a1 + 216);
    v8 = *(_QWORD *)(a1 + 208);
    v9 = *v2;
    v11 = *(unsigned __int8 *)(a1 + 268);
    v12 = *(_OWORD *)(a1 + 228);
    v5 = sub_180418FD0((_DWORD)v9, v8, v7, v6, (__int64)&v12, v11, a2);
    if ( v5 < 0
      || (DirectUI::Element::SetAccessible(*v2, 1),
          DirectUI::Element::SetLayoutPos(*v2, 4),
          v5 = sub_1804196A4(*v2, *(_QWORD *)(a1 + 200)),
          v5 < 0)
      || (v5 = DirectUI::Element::Add((DirectUI::Element *)a1, *v2), v5 < 0) )
    {
      DirectUI::Element::Destroy(*v2, 1);
      *v2 = 0LL;
    }
  }
  return (unsigned int)v5;
}
