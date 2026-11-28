/*
 * XREFs of sub_1804A1710 @ 0x1804A1710
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D7738 @ 0x1800D7738 (sub_1800D7738.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180221830 @ 0x180221830 (sub_180221830.c)
 *     sub_1804A1C78 @ 0x1804A1C78 (sub_1804A1C78.c)
 *     sub_1804A21C4 @ 0x1804A21C4 (sub_1804A21C4.c)
 */

__int64 __fastcall sub_1804A1710(__int64 a1, DirectUI::Element *a2, __int64 a3, int a4)
{
  unsigned __int16 ID; // bx
  __int64 (*v9)(void); // r8
  unsigned __int16 v10; // bx
  unsigned __int16 v11; // bx
  __int64 result; // rax
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *Descendent; // rax
  HWND v16; // rbx
  __int64 v17; // rdi
  int v18; // eax
  const WCHAR *v19; // r8

  ID = DirectUI::Element::GetID(a2);
  if ( ID == (unsigned __int16)StrToID(L"volumelabel") )
  {
    v9 = DirectUI::Element::ContentProp;
  }
  else
  {
    v10 = DirectUI::Element::GetID(a2);
    if ( v10 != (unsigned __int16)StrToID(L"udf") )
    {
      v11 = DirectUI::Element::GetID(a2);
      result = StrToID(L"mastered");
      if ( v11 != (_WORD)result )
        return result;
    }
    v9 = DirectUI::Element::SelectedProp;
  }
  result = sub_1800D7738(a3, a4, v9);
  if ( (_BYTE)result )
  {
    v13 = *(DirectUI::Element **)(a1 + 24);
    v14 = StrToID(L"volumelabel");
    Descendent = DirectUI::Element::FindDescendent(v13, v14);
    v16 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 360LL))(Descendent);
    sub_1804A21C4(a1);
    v17 = *(_QWORD *)(a1 + 8);
    v18 = sub_1804A1C78(a1);
    v19 = L"UDF";
    if ( !v18 )
      v19 = L"JOLIET";
    return sub_180221830(v17, (const wchar_t *)(a1 + 36), v19, 0LL, v16, 0);
  }
  return result;
}
