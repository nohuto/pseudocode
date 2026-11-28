/*
 * XREFs of ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x180224918
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x180224570 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800F97E4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x1803C8790 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x1803C88F4 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

struct tagPOINT __fastcall CAppListTileRearrangeBehavior::_AdjustElementPositionForBoundsAndRails(
        CAppListTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        __int64 *a3)
{
  struct DirectUI::Element *v3; // r12
  __int64 v5; // r15
  struct DirectUI::Element *Parent; // rax
  struct tagSIZE v8; // rax
  char v9; // cl
  int v10; // r14d
  LONG cx; // edi
  int v12; // eax
  int v13; // r14d
  int v14; // r12d
  int v15; // esi
  LONG v16; // edi
  bool v17; // r15
  struct DirectUI::Value *Location; // rax
  int v19; // ebx
  __int64 v20; // rax
  bool v21; // al
  struct tagSIZE ElementExtent; // [rsp+20h] [rbp-28h]
  struct DirectUI::Element *v24; // [rsp+28h] [rbp-20h]
  __int128 v25; // [rsp+30h] [rbp-18h]
  __int64 v27; // [rsp+98h] [rbp+50h]
  __int64 v28; // [rsp+98h] [rbp+50h]
  struct DirectUI::Value *v29; // [rsp+A0h] [rbp+58h] BYREF
  struct tagSIZE v30; // [rsp+A8h] [rbp+60h]

  v3 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
  v5 = *a3;
  v27 = *a3;
  v24 = v3;
  ElementExtent = DUI_GetElementExtent(v3);
  Parent = DirectUI::Element::GetParent(v3);
  v8 = DUI_GetElementExtent(Parent);
  v9 = *((_BYTE *)this + 48);
  v10 = 0;
  v30 = v8;
  cx = v8.cx;
  v12 = 0;
  if ( v9 )
  {
    v29 = 0LL;
    v25 = (__int128)*DirectUI::Element::GetPadding(v3, &v29);
    CValuePtr::Release(&v29);
    v9 = *((_BYTE *)this + 48);
    v12 = DWORD2(v25);
    v10 = v25;
  }
  v13 = -v10;
  v14 = v12 - ElementExtent.cx + cx;
  if ( (int)v5 >= v13 )
  {
    v15 = v27;
    if ( (int)v5 > v14 )
      v15 = v12 - ElementExtent.cx + cx;
    LODWORD(v28) = v15;
  }
  else
  {
    v15 = v13;
    LODWORD(v28) = v13;
  }
  v16 = HIDWORD(v27);
  if ( v27 >= 0 )
  {
    if ( SHIDWORD(v27) > v30.cy - ElementExtent.cy )
      v16 = v30.cy - ElementExtent.cy;
  }
  else
  {
    v16 = 0;
  }
  HIDWORD(v28) = v16;
  if ( v9 )
  {
    v17 = 1;
    Location = (struct DirectUI::Value *)DUI_GetLocation(v24, 1LL);
    v19 = (int)Location;
    v29 = Location;
    v20 = DUI_GetLocation(*((_QWORD *)this + 18), 1LL);
    if ( v19 != v13 )
      v17 = v19 == v14;
    v21 = HIDWORD(v29) == HIDWORD(v20);
    if ( v17 )
    {
      if ( HIDWORD(v29) != HIDWORD(v20) )
      {
LABEL_22:
        LODWORD(v28) = v19;
        goto LABEL_23;
      }
      if ( v16 != HIDWORD(v29) && v15 != v19 )
        v21 = 0;
    }
    else
    {
      HIDWORD(v28) = HIDWORD(v29);
    }
    if ( !v21 )
      goto LABEL_22;
  }
LABEL_23:
  *(_QWORD *)a2 = v28;
  return (struct tagPOINT)a2;
}
