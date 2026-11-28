/*
 * XREFs of sub_18030C2B4 @ 0x18030C2B4
 * Callers:
 *     sub_18030EA88 @ 0x18030EA88 (sub_18030EA88.c)
 *     sub_18030FCE4 @ 0x18030FCE4 (sub_18030FCE4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803122E4 @ 0x1803122E4 (sub_1803122E4.c)
 *     sub_180314944 @ 0x180314944 (sub_180314944.c)
 *     sub_180314C28 @ 0x180314C28 (sub_180314C28.c)
 *     sub_180315500 @ 0x180315500 (sub_180315500.c)
 *     sub_180315E30 @ 0x180315E30 (sub_180315E30.c)
 *     sub_180316530 @ 0x180316530 (sub_180316530.c)
 *     sub_180453A20 @ 0x180453A20 (sub_180453A20.c)
 */

__int64 __fastcall sub_18030C2B4(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // rdx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rbx
  struct DirectUI::Element *v9; // rdi
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  __int64 v12; // rcx
  struct DirectUI::Element *v13; // rbx
  __int64 v14; // rcx
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  DirectUI::Element *v18; // rbx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  __int64 v21; // rcx
  _BYTE v23[4]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v24; // [rsp+24h] [rbp-14h] BYREF

  v2 = a2;
  LOBYTE(a2) = 1;
  sub_180316530(a1, a2);
  LOBYTE(v4) = 1;
  sub_180315500(a1, v4);
  v5 = *(DirectUI::Element **)(a1 + 152);
  if ( v2 )
  {
    v6 = StrToID(L"eltDetails");
    Descendent = DirectUI::Element::FindDescendent(v5, v6);
    v8 = *(DirectUI::Element **)(a1 + 152);
    v9 = Descendent;
    v10 = StrToID(L"eltProgressBarContainer");
    v11 = DirectUI::Element::FindDescendent(v8, v10);
    LOBYTE(v12) = *(_BYTE *)(a1 + 160);
    v13 = v11;
    sub_180453A20(v12, v9);
    LOBYTE(v14) = *(_BYTE *)(a1 + 160) == 0;
    sub_180453A20(v14, v13);
    if ( *(_BYTE *)(a1 + 160) )
      sub_180314944(*(_QWORD *)(a1 + 176), *(_BYTE *)(*(_QWORD *)(a1 + 176) + 2021LL) != 0 ? 2 : 0);
    if ( !*(_BYTE *)(a1 + 536) )
    {
      v15 = *(DirectUI::Element **)(a1 + 152);
      v16 = StrToID(L"eltInterruptPane");
      v17 = DirectUI::Element::FindDescendent(v15, v16);
      DirectUI::Element::DestroyAll(v17, 0);
    }
    if ( *(_BYTE *)(v2 + 17) )
      sub_180315E30(a1);
  }
  else
  {
    DirectUI::Element::StartDefer(*(DirectUI::Element **)(a1 + 152), &v24);
    sub_180314C28(a1, v23);
    v18 = *(DirectUI::Element **)(a1 + 152);
    v19 = StrToID(L"eltRegularTile");
    v20 = DirectUI::Element::FindDescendent(v18, v19);
    LOBYTE(v21) = 1;
    sub_180453A20(v21, v20);
    if ( v23[0] )
      sub_180315E30(a1);
    DirectUI::Element::EndDefer(*(DirectUI::Element **)(a1 + 152), v24);
  }
  return sub_1803122E4(a1);
}
