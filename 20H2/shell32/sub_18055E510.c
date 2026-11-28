/*
 * XREFs of sub_18055E510 @ 0x18055E510
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006D780 @ 0x18006D780 (sub_18006D780.c)
 *     sub_18006D7DC @ 0x18006D7DC (sub_18006D7DC.c)
 *     sub_18006DCB0 @ 0x18006DCB0 (sub_18006DCB0.c)
 *     sub_18006DE60 @ 0x18006DE60 (sub_18006DE60.c)
 *     sub_1800C5FA0 @ 0x1800C5FA0 (sub_1800C5FA0.c)
 *     sub_1800D7DCC @ 0x1800D7DCC (sub_1800D7DCC.c)
 *     sub_1800D7E44 @ 0x1800D7E44 (sub_1800D7E44.c)
 *     sub_18055E4A8 @ 0x18055E4A8 (sub_18055E4A8.c)
 */

void __fastcall sub_18055E510(__int64 a1, __int64 a2)
{
  bool v4; // al
  DirectUI::Element *v5; // rcx
  int v6; // eax
  int v7; // ebp
  int v8; // ebx
  int v9; // eax
  int v10; // ebx
  int v11; // edx
  INT v12; // eax
  int v13; // [rsp+48h] [rbp+10h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  if ( !*(_DWORD *)(a2 + 16) && *(_BYTE *)(a2 + 40) == 1 )
  {
    if ( *(_DWORD *)(a2 + 20) == 1 )
    {
      *(_DWORD *)(a1 + 260) = 1;
    }
    else if ( *(_DWORD *)(a2 + 20) == 2 )
    {
      *(_DWORD *)(a1 + 260) = 0;
      *(_DWORD *)(a1 + 272) = 0;
      sub_1800C5FA0(a1);
    }
    else if ( *(_DWORD *)(a2 + 20) == 3 && *(_DWORD *)(a1 + 260) )
    {
      v4 = sub_18006D780((DirectUI::Element *)a1);
      v5 = *(DirectUI::Element **)(a1 + 304);
      if ( v4 )
        DirectUI::Element::GetHeight(v5);
      else
        DirectUI::Element::GetWidth(v5);
      v7 = v6;
      if ( sub_18006D780((DirectUI::Element *)a1) )
        v8 = *(_DWORD *)(a2 + 52);
      else
        v8 = *(_DWORD *)(a2 + 48);
      if ( DirectUI::Element::IsRTL((DirectUI::Element *)a1) && !sub_18006D780((DirectUI::Element *)a1) )
        v8 = -v8;
      if ( sub_18055E4A8((DirectUI::Element *)a1) )
        v9 = v8 + v7;
      else
        v9 = v7 - v8;
      v13 = v9;
      sub_18006DE60(a1, &v14);
      sub_18006DCB0(v14, &v13, 0LL);
      v10 = v13;
      v11 = v13;
      if ( v13 < 0 )
        v11 = 0;
      v12 = sub_18006D7DC((DirectUI::Element *)a1, v11);
      sub_1800D7E44(a1, v12);
      if ( v10 < v7 )
        sub_1800D7DCC(a1, 0);
    }
  }
  DirectUI::Element::OnInput((DirectUI::Element *)a1, (struct DirectUI::InputEvent *)a2);
}
