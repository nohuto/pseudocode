/*
 * XREFs of sub_18031563C @ 0x18031563C
 * Callers:
 *     sub_18030A070 @ 0x18030A070 (sub_18030A070.c)
 *     sub_18030C540 @ 0x18030C540 (sub_18030C540.c)
 *     sub_180313EE8 @ 0x180313EE8 (sub_180313EE8.c)
 * Callees:
 *     sub_1803044BC @ 0x1803044BC (sub_1803044BC.c)
 *     sub_180304E34 @ 0x180304E34 (sub_180304E34.c)
 *     sub_180309BD0 @ 0x180309BD0 (sub_180309BD0.c)
 *     sub_18030F4CC @ 0x18030F4CC (sub_18030F4CC.c)
 *     sub_180452D24 @ 0x180452D24 (sub_180452D24.c)
 *     sub_18055FCEC @ 0x18055FCEC (sub_18055FCEC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031563C(__int64 a1, __int64 a2)
{
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *v5; // rsi
  unsigned __int16 v6; // ax
  unsigned int v7; // ebp
  wchar_t **v8; // rsi
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  unsigned int v21; // esi
  __int64 v22; // rax
  __int64 v24; // [rsp+30h] [rbp+8h] BYREF

  v24 = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
  if ( !(_BYTE)a2 && sub_1803044BC((__int64)&v24, a2, 3u) )
  {
LABEL_28:
    v21 = 0;
    goto LABEL_29;
  }
  v3 = 0LL;
  v4 = StrToID(L"eltInterruptPane");
  v5 = sub_180304E34(*(DirectUI::Element **)(a1 + 152), v4);
  if ( v5 )
  {
    v6 = StrToID(L"eltConfirmationInterrupt");
    if ( DirectUI::Element::FindDescendent(v5, v6) )
    {
      v7 = 0;
      v8 = &off_1805D5648;
      do
      {
        if ( *(_DWORD *)(a1 + 408) == *((_DWORD *)v8 - 2) )
        {
          v9 = StrToID(*v8);
          v10 = sub_180304E34(*(DirectUI::Element **)(a1 + 152), v9);
          if ( v10 )
          {
            v3 = v10;
          }
          else
          {
            v11 = StrToID(L"eltInterruptCancelBtn");
            v12 = sub_180304E34(*(DirectUI::Element **)(a1 + 152), v11);
            if ( v12 )
              v3 = v12;
          }
        }
        ++v7;
        v8 += 2;
      }
      while ( v7 < 9 );
      goto LABEL_24;
    }
    v13 = StrToID(L"eltConflictInterrupt");
    if ( !DirectUI::Element::FindDescendent(v5, v13) )
      goto LABEL_24;
    v14 = StrToID(L"IdTileKeepSource");
    Descendent = DirectUI::Element::FindDescendent(v5, v14);
    if ( !Descendent )
    {
      v16 = StrToID(L"IdTileDefault");
      Descendent = DirectUI::Element::FindDescendent(v5, v16);
      goto LABEL_18;
    }
    goto LABEL_21;
  }
  v17 = StrToID(L"eltRegularTile");
  if ( sub_180304E34(*(DirectUI::Element **)(a1 + 152), v17) )
  {
    Descendent = sub_18030F4CC(a1);
LABEL_18:
    if ( !Descendent )
      goto LABEL_24;
    goto LABEL_21;
  }
  v18 = StrToID(L"animationTileContentsSrc");
  Descendent = sub_180304E34(*(DirectUI::Element **)(a1 + 152), v18);
  if ( Descendent )
  {
LABEL_21:
    v3 = Descendent;
    goto LABEL_24;
  }
  v19 = StrToID(L"animationTileContentsDst");
  v20 = sub_180304E34(*(DirectUI::Element **)(a1 + 152), v19);
  if ( v20 )
    v3 = v20;
LABEL_24:
  v21 = -2147467259;
  if ( v3 )
  {
    v22 = sub_18055FCEC(v3, qword_1806DB8E8);
    if ( v22 )
      *(_BYTE *)(v22 + 200) = 1;
    sub_180452D24(0LL, v3);
    goto LABEL_28;
  }
LABEL_29:
  sub_180309BD0((volatile signed __int32 *)a1);
  return v21;
}
