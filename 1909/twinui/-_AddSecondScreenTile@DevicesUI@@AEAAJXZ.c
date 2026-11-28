/*
 * XREFs of ?_AddSecondScreenTile@DevicesUI@@AEAAJXZ @ 0x180457FE0
 * Callers:
 *     ?_ProjectPopulateUI@DevicesUI@@AEAAJXZ @ 0x180459F64 (-_ProjectPopulateUI@DevicesUI@@AEAAJXZ.c)
 * Callees:
 *     ?_CreateSecondScreenTile@DevicesUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18045826C (-_CreateSecondScreenTile@DevicesUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall DevicesUI::_AddSecondScreenTile(DevicesUI *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rsi
  int v4; // ebx
  int v5; // eax
  struct DirectUI::Element *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = StrToID(L"eSecondScreenArea");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = DevicesUI::_CreateSecondScreenTile(this, &v7);
  if ( v4 >= 0 )
  {
    DirectUI::Element::SetLayoutPos(v7, -1);
    v4 = v5;
    if ( v5 < 0 || (v4 = DirectUI::Element::Add(Descendent, v7), v4 < 0) )
      DirectUI::Element::Destroy(v7, 0);
  }
  return (unsigned int)v4;
}
