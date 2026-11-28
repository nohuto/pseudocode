/*
 * XREFs of sub_180307470 @ 0x180307470
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18030A724 @ 0x18030A724 (sub_18030A724.c)
 */

void __fastcall sub_180307470(__int64 a1, struct DirectUI::Element *a2, DirectUI::Element *a3)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *ImmediateChild; // rsi
  DirectUI::Element *Descendent; // r14
  DirectUI::Element *v9; // rbx
  char v10; // cl
  int v11; // r14d
  _QWORD v12[5]; // [rsp+20h] [rbp-49h] BYREF
  __int16 v13; // [rsp+48h] [rbp-21h]
  int v14; // [rsp+4Ch] [rbp-1Dh]
  DirectUI::Element *v15; // [rsp+50h] [rbp-19h] BYREF
  void *v16; // [rsp+58h] [rbp-11h]
  bool v17; // [rsp+70h] [rbp+7h]
  int v18; // [rsp+80h] [rbp+17h]
  char v19; // [rsp+84h] [rbp+1Bh]

  v6 = StrToID(L"eltTileArea");
  ImmediateChild = 0LL;
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v6);
  v9 = 0LL;
  if ( DirectUI::Element::IsDescendent(Descendent, a2) )
    ImmediateChild = DirectUI::Element::GetImmediateChild(Descendent, a2);
  if ( DirectUI::Element::IsDescendent(Descendent, a3) )
  {
    sub_18030A724(a1 + 256);
    sub_18030A724(a1 + 256);
    if ( a3 )
    {
      *(_QWORD *)(a1 + 264) = a3;
      if ( (int)DirectUI::Element::AddListener(a3, (struct DirectUI::IElementListener *)(a1 + 256)) < 0 )
        *(_QWORD *)(a1 + 264) = 0LL;
    }
    v9 = DirectUI::Element::GetImmediateChild(Descendent, a3);
  }
  v16 = 0LL;
  v10 = 0;
  v11 = 14;
  if ( ImmediateChild && ImmediateChild != v9 )
  {
    v19 = 0;
    v15 = ImmediateChild;
    v17 = a3 == 0LL;
    v18 = 14;
    v16 = off_1806D4390;
    DirectUI::Element::FireEvent(ImmediateChild, (struct DirectUI::Event *)&v15, 1, 0);
    v10 = 1;
  }
  if ( v9 && ImmediateChild != v9 )
  {
    v12[0] = v9;
    if ( v10 )
    {
      HIBYTE(v13) = v19;
      LOBYTE(v13) = 0;
    }
    else
    {
      v13 = 1;
    }
    v12[4] = a3;
    v12[1] = off_1806D4398;
    if ( v10 )
      v11 = v18;
    v14 = v11;
    DirectUI::Element::FireEvent(v9, (struct DirectUI::Event *)v12, 1, 0);
  }
}
