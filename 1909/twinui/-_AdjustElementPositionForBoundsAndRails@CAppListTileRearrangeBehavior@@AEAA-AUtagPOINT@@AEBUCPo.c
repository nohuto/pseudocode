/*
 * XREFs of ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x1802AFE98
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802AFA80 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016E9BC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180434514 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x1804346B4 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

struct tagPOINT __fastcall CAppListTileRearrangeBehavior::_AdjustElementPositionForBoundsAndRails(
        CAppListTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        __int64 *a3)
{
  struct DirectUI::Element *v3; // rsi
  LONG cx; // ebx
  struct DirectUI::Element *Parent; // rax
  int v8; // r14d
  LONG v9; // edi
  int v10; // ecx
  char v11; // al
  int v12; // esi
  int v13; // r14d
  int v14; // r15d
  int v15; // edi
  struct DirectUI::Value *Location; // rax
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // rax
  bool v20; // dl
  bool v21; // al
  struct DirectUI::Element *v23; // [rsp+20h] [rbp-28h]
  __int128 v24; // [rsp+28h] [rbp-20h]
  __int64 v25; // [rsp+90h] [rbp+48h]
  struct DirectUI::Value *v26; // [rsp+98h] [rbp+50h] BYREF
  struct tagSIZE v27; // [rsp+A0h] [rbp+58h]
  struct tagSIZE ElementExtent; // [rsp+A8h] [rbp+60h]

  v3 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
  v25 = *a3;
  v23 = v3;
  ElementExtent = DUI_GetElementExtent(v3);
  cx = ElementExtent.cx;
  Parent = DirectUI::Element::GetParent(v3);
  v8 = 0;
  v27 = DUI_GetElementExtent(Parent);
  v9 = v27.cx;
  v10 = 0;
  v11 = *((_BYTE *)this + 48);
  if ( v11 )
  {
    v26 = 0LL;
    v24 = (__int128)*DirectUI::Element::GetPadding(v3, &v26);
    CValuePtr::Release(&v26);
    v11 = *((_BYTE *)this + 48);
    v10 = DWORD2(v24);
    v8 = v24;
  }
  v12 = v25;
  v13 = -v8;
  v14 = v10 - cx + v9;
  if ( (int)v25 >= v13 )
  {
    if ( (int)v25 > v14 )
    {
      v12 = v10 - cx + v9;
      LODWORD(v25) = v12;
    }
  }
  else
  {
    v12 = v13;
    LODWORD(v25) = v13;
  }
  v15 = HIDWORD(v25);
  if ( v25 >= 0 )
  {
    if ( SHIDWORD(v25) > v27.cy - ElementExtent.cy )
    {
      v15 = v27.cy - ElementExtent.cy;
      HIDWORD(v25) = v27.cy - ElementExtent.cy;
    }
  }
  else
  {
    v15 = 0;
    HIDWORD(v25) = 0;
  }
  if ( v11 )
  {
    Location = (struct DirectUI::Value *)DUI_GetLocation(v23);
    v17 = *((_QWORD *)this + 18);
    v18 = (int)Location;
    v26 = Location;
    v19 = DUI_GetLocation(v17);
    v20 = v18 == v13 || v18 == v14;
    v21 = HIDWORD(v26) == HIDWORD(v19);
    if ( v20 )
    {
      if ( HIDWORD(v26) != HIDWORD(v19) )
      {
LABEL_23:
        LODWORD(v25) = v18;
        goto LABEL_24;
      }
      if ( v15 != HIDWORD(v26) && v12 != v18 )
        v21 = 0;
    }
    else
    {
      HIDWORD(v25) = HIDWORD(v26);
    }
    if ( !v21 )
      goto LABEL_23;
  }
LABEL_24:
  *(_QWORD *)a2 = v25;
  return (struct tagPOINT)a2;
}
