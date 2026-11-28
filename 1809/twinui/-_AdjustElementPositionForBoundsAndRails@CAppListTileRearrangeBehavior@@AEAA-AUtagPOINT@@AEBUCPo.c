/*
 * XREFs of ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x1802949C8
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x180294590 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18015414C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x1804141A0 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x180414344 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

struct tagPOINT __fastcall CAppListTileRearrangeBehavior::_AdjustElementPositionForBoundsAndRails(
        CAppListTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        __int64 *a3)
{
  struct DirectUI::Element *v3; // r12
  __int64 v5; // rsi
  struct DirectUI::Element *Parent; // rax
  int v8; // r14d
  LONG cx; // edi
  int v10; // ecx
  char v11; // al
  int v12; // r14d
  int v13; // r12d
  int v14; // esi
  LONG v15; // edi
  bool v16; // r15
  struct DirectUI::Value *Location; // rax
  int v18; // ebx
  __int64 v19; // rax
  bool v20; // al
  struct tagSIZE ElementExtent; // [rsp+20h] [rbp-28h]
  struct DirectUI::Element *v23; // [rsp+28h] [rbp-20h]
  __int128 v24; // [rsp+30h] [rbp-18h]
  __int64 v26; // [rsp+98h] [rbp+50h]
  struct DirectUI::Value *v27; // [rsp+A0h] [rbp+58h] BYREF
  struct tagSIZE v28; // [rsp+A8h] [rbp+60h]

  v3 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
  v5 = *a3;
  v26 = *a3;
  v23 = v3;
  ElementExtent = DUI_GetElementExtent(v3);
  Parent = DirectUI::Element::GetParent(v3);
  v8 = 0;
  v28 = DUI_GetElementExtent(Parent);
  cx = v28.cx;
  v10 = 0;
  v11 = *((_BYTE *)this + 48);
  if ( v11 )
  {
    v27 = 0LL;
    v24 = (__int128)*DirectUI::Element::GetPadding(v3, &v27);
    CValuePtr::Release(&v27);
    v11 = *((_BYTE *)this + 48);
    v10 = DWORD2(v24);
    v8 = v24;
  }
  v12 = -v8;
  v13 = v10 - ElementExtent.cx + cx;
  if ( (int)v5 >= v12 )
  {
    if ( (int)v5 <= v13 )
    {
      v14 = v26;
    }
    else
    {
      v14 = v10 - ElementExtent.cx + cx;
      LODWORD(v26) = v14;
    }
  }
  else
  {
    v14 = v12;
    LODWORD(v26) = v12;
  }
  v15 = HIDWORD(v26);
  if ( v26 >= 0 )
  {
    if ( SHIDWORD(v26) > v28.cy - ElementExtent.cy )
    {
      v15 = v28.cy - ElementExtent.cy;
      HIDWORD(v26) = v28.cy - ElementExtent.cy;
    }
  }
  else
  {
    v15 = 0;
    HIDWORD(v26) = 0;
  }
  if ( v11 )
  {
    v16 = 1;
    Location = (struct DirectUI::Value *)DUI_GetLocation(v23, 1LL);
    v18 = (int)Location;
    v27 = Location;
    v19 = DUI_GetLocation(*((_QWORD *)this + 18), 1LL);
    if ( v18 != v12 )
      v16 = v18 == v13;
    v20 = HIDWORD(v27) == HIDWORD(v19);
    if ( v16 )
    {
      if ( HIDWORD(v27) != HIDWORD(v19) )
      {
LABEL_22:
        LODWORD(v26) = v18;
        goto LABEL_23;
      }
      if ( v15 != HIDWORD(v27) && v14 != v18 )
        v20 = 0;
    }
    else
    {
      HIDWORD(v26) = HIDWORD(v27);
    }
    if ( !v20 )
      goto LABEL_22;
  }
LABEL_23:
  *(_QWORD *)a2 = v26;
  return (struct tagPOINT)a2;
}
