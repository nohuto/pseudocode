/*
 * XREFs of sub_18030B828 @ 0x18030B828
 * Callers:
 *     sub_180312730 @ 0x180312730 (sub_180312730.c)
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18030B828(__int64 a1)
{
  int v1; // edi
  DirectUI::Element *v2; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v6; // r14
  __int64 v7; // rsi
  int v8; // edx
  _DWORD *v9; // rbx
  DirectUI::Element *v10; // rbx
  const struct tagSIZE *DesiredSize; // r13
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rbx
  const struct tagSIZE *v14; // rbp
  LONG cy; // ecx
  DirectUI::Value *v17; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0;
  v17 = 0LL;
  v2 = *(DirectUI::Element **)(a1 + 232);
  v3 = StrToID(L"eltTileArea");
  Descendent = DirectUI::Element::FindDescendent(v2, v3);
  Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v17);
  v6 = Children;
  if ( Children )
  {
    v7 = 0LL;
    v8 = *Children;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v8 & 0x10000000) != 0 )
          v9 = (_DWORD *)*((_QWORD *)v6 + 1);
        else
          v9 = v6 + 2;
        v10 = *(DirectUI::Element **)&v9[2 * v7];
        if ( v10 && DirectUI::Element::GetLayoutPos(v10) != -3 )
        {
          DesiredSize = DirectUI::Element::GetDesiredSize(v10);
          v12 = StrToID(L"eltDivider");
          v13 = DirectUI::Element::FindDescendent(v10, v12);
          v14 = DirectUI::Element::GetDesiredSize(v13);
          if ( DirectUI::Element::GetLayoutPos(v13) == -3 )
            cy = 0;
          else
            cy = v14->cy;
          if ( DesiredSize->cy - cy > v1 )
            v1 = DesiredSize->cy - cy;
        }
        v7 = (unsigned int)(v7 + 1);
        v8 = *v6;
      }
      while ( (unsigned int)v7 < (*v6 & 0xFFFFFFFu) );
    }
  }
  sub_1800C5FE4(&v17);
  return (unsigned int)v1;
}
