/*
 * XREFs of ?_AddSecondScreenTile@DevicesUI@@AEAAJXZ @ 0x1804B407C
 * Callers:
 *     ?_ProjectPopulateUI@DevicesUI@@AEAAJXZ @ 0x1804B6154 (-_ProjectPopulateUI@DevicesUI@@AEAAJXZ.c)
 * Callees:
 *     ?_CreateSecondScreenTile@DevicesUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1804B42E0 (-_CreateSecondScreenTile@DevicesUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall DevicesUI::_AddSecondScreenTile(DevicesUI *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rsi
  int v4; // ebx
  DirectUI::Element *peSecondScreenTile; // [rsp+38h] [rbp+10h] BYREF

  v2 = StrToID(L"eSecondScreenArea");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = DevicesUI::_CreateSecondScreenTile(this, &peSecondScreenTile);
  if ( v4 >= 0 )
  {
    v4 = DirectUI::Element::SetLayoutPos(peSecondScreenTile, -1);
    if ( v4 < 0 || (v4 = DirectUI::Element::Add(Descendent, peSecondScreenTile), v4 < 0) )
      DirectUI::Element::Destroy(peSecondScreenTile, 0);
  }
  return (unsigned int)v4;
}
