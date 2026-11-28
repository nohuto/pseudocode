/*
 * XREFs of sub_1800D7990 @ 0x1800D7990
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18006D600 @ 0x18006D600 (sub_18006D600.c)
 *     sub_18006D780 @ 0x18006D780 (sub_18006D780.c)
 *     sub_1800D7C4C @ 0x1800D7C4C (sub_1800D7C4C.c)
 *     sub_1800D80AC @ 0x1800D80AC (sub_1800D80AC.c)
 *     sub_1800D810C @ 0x1800D810C (sub_1800D810C.c)
 *     sub_1800D816C @ 0x1800D816C (sub_1800D816C.c)
 *     sub_1800D81CC @ 0x1800D81CC (sub_1800D81CC.c)
 *     sub_1800D82B8 @ 0x1800D82B8 (sub_1800D82B8.c)
 *     sub_1800D8358 @ 0x1800D8358 (sub_1800D8358.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D7990(__int64 a1)
{
  __int64 v1; // rbp
  int v3; // esi
  DirectUI::Element *Root; // rbx
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  int LayoutPos; // eax
  DirectUI::Element *v11; // rcx
  ATOM ID; // ax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  struct DirectUI::Element *v15; // rbx
  __int64 v16; // rbp
  DirectUI::Element *v17; // rcx
  __int64 v19; // rax
  bool v20; // bl

  *(_DWORD *)(a1 + 40) = -1;
  v1 = a1 - 224;
  v3 = -2147467259;
  Root = DirectUI::Element::GetRoot((DirectUI::Element *)(a1 - 224));
  if ( Root && !*(_DWORD *)(a1 + 72) )
  {
    *(_DWORD *)(a1 + 72) = 1;
    v5 = sub_1800D8358(v1);
    *(_QWORD *)(a1 + 96) = DirectUI::Element::FindDescendent(Root, v5);
    *(_DWORD *)(a1 + 68) = sub_1800D82B8(v1);
    sub_1800D81CC(v1);
    v6 = sub_1800D816C(v1);
    v7 = v6 ? DirectUI::Element::FindDescendent(Root, v6) : Root;
    *(_QWORD *)(a1 + 88) = v7;
    v3 = 0;
    if ( *(_QWORD *)(a1 + 80) )
      goto LABEL_15;
    v8 = sub_1800D810C(v1);
    Descendent = DirectUI::Element::FindDescendent(Root, v8);
    *(_QWORD *)(a1 + 80) = Descendent;
    if ( Descendent )
    {
      LayoutPos = DirectUI::Element::GetLayoutPos((DirectUI::Element *)v1);
      v11 = *(DirectUI::Element **)(a1 + 80);
      *(_DWORD *)(a1 + 24) = LayoutPos;
      *(_DWORD *)(a1 + 28) = DirectUI::Element::GetLayoutPos(v11);
      ID = DirectUI::Element::GetID((DirectUI::Element *)v1);
      if ( GetAtomNameW(ID, (LPWSTR)(a1 + 112), 260) )
      {
        v3 = sub_180056860((char *)(a1 + 632), 260LL, (const char *)L"%s_Size", a1 + 112);
        if ( v3 >= 0 )
        {
          v3 = sub_180056860((char *)(a1 + 1152), 260LL, (const char *)L"%s_Visible", a1 + 112);
          if ( v3 >= 0 )
          {
            v3 = sub_180056860((char *)(a1 + 1672), 260LL, (const char *)L"%s_Loaded", a1 + 112);
            if ( v3 >= 0 )
              v3 = sub_180056860((char *)(a1 + 2192), 260LL, (const char *)L"%s_MaxxedOut", a1 + 112);
          }
        }
      }
    }
    sub_18006D600(v1, (LONG *)(a1 + 44));
    *(_DWORD *)(a1 + 48) = 0;
    if ( !*(_QWORD *)(a1 + 104) )
    {
      v13 = sub_1800D80AC(v1);
      v14 = DirectUI::Element::FindDescendent(Root, v13);
      v15 = v14;
      if ( v14 )
      {
        v19 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v14 + 280LL))(v14);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 80LL))(v19, qword_1806DA378) )
        {
          *(_QWORD *)(a1 + 104) = v15;
          v20 = sub_18006D780((DirectUI::Element *)v1);
          if ( sub_18006D780(*(DirectUI::Element **)(a1 + 104)) != v20 )
          {
            *(_QWORD *)(a1 + 104) = 0LL;
            v3 = -2147467259;
          }
        }
      }
    }
    if ( v3 >= 0 )
    {
LABEL_15:
      v3 = sub_1800D7C4C(v1);
      if ( v3 >= 0 && !*(_DWORD *)(a1 + 64) )
      {
        v16 = -v1;
        DirectUI::Element::AddListener(
          *(DirectUI::Element **)(a1 + 88),
          (struct DirectUI::IElementListener *)((a1 + 8) & -(__int64)(v16 != 0)));
        v17 = *(DirectUI::Element **)(a1 + 96);
        if ( v17 )
          DirectUI::Element::AddListener(v17, (struct DirectUI::IElementListener *)((a1 + 8) & -(__int64)(v16 != 0)));
        *(_DWORD *)(a1 + 64) = 1;
      }
    }
  }
  return (unsigned int)v3;
}
