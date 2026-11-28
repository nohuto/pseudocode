/*
 * XREFs of sub_18030A2C8 @ 0x18030A2C8
 * Callers:
 *     sub_180310B1C @ 0x180310B1C (sub_180310B1C.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180309E14 @ 0x180309E14 (sub_180309E14.c)
 */

__int64 __fastcall sub_18030A2C8(DirectUI::Element *a1, const unsigned __int16 *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rbp
  int v6; // ebx
  int v7; // edx
  int v9; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v4 = StrToID(L"idTileSubText");
    Descendent = DirectUI::Element::FindDescendent(a1, v4);
    v6 = DirectUI::Element::SetLayoutPos(Descendent, 3);
    if ( v6 < 0 )
    {
      v7 = 1554;
LABEL_4:
      sub_18006CA9C((int)retaddr, v7, (int)"shell\\shell32\\operationstatusmgr.cpp", v6);
      return (unsigned int)v6;
    }
    v6 = DirectUI::Element::SetEnabled(Descendent, 1);
    if ( v6 < 0 )
    {
      v7 = 1555;
      goto LABEL_4;
    }
    v6 = DirectUI::Element::SetContentString(Descendent, a2);
    if ( v6 < 0 )
    {
      v7 = 1556;
      goto LABEL_4;
    }
    v9 = sub_180309E14(a1);
    if ( v9 < 0 )
      sub_1801E13B8((int)retaddr, 1557, (int)"shell\\shell32\\operationstatusmgr.cpp", v9);
  }
  return 0LL;
}
