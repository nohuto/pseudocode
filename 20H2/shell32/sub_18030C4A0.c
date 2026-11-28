/*
 * XREFs of sub_18030C4A0 @ 0x18030C4A0
 * Callers:
 *     sub_18030EA88 @ 0x18030EA88 (sub_18030EA88.c)
 * Callees:
 *     sub_180314944 @ 0x180314944 (sub_180314944.c)
 *     sub_180315500 @ 0x180315500 (sub_180315500.c)
 *     sub_180316530 @ 0x180316530 (sub_180316530.c)
 *     sub_180452D24 @ 0x180452D24 (sub_180452D24.c)
 */

__int64 __fastcall sub_18030C4A0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax

  v2 = a2;
  LOBYTE(a2) = *(_BYTE *)(a2 + 18);
  sub_180316530(a1, a2);
  LOBYTE(v4) = *(_BYTE *)(v2 + 19);
  sub_180315500(a1, v4);
  if ( *(_BYTE *)(a1 + 160) )
    sub_180314944(*(_QWORD *)(a1 + 176), *(_BYTE *)(*(_QWORD *)(a1 + 176) + 2021LL) != 0 ? 2 : 0);
  if ( *(_BYTE *)(v2 + 17) )
  {
    v5 = *(DirectUI::Element **)(a1 + 152);
    v6 = StrToID(L"eltCancelButton");
    Descendent = DirectUI::Element::FindDescendent(v5, v6);
    if ( Descendent )
      sub_180452D24(0LL, Descendent);
  }
  return sub_1803122E4(a1);
}
