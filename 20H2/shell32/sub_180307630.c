/*
 * XREFs of sub_180307630 @ 0x180307630
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_1801F0480 @ 0x1801F0480 (sub_1801F0480.c)
 *     sub_18030A5C4 @ 0x18030A5C4 (sub_18030A5C4.c)
 *     sub_180315D54 @ 0x180315D54 (sub_180315D54.c)
 *     sub_180316D90 @ 0x180316D90 (sub_180316D90.c)
 *     sub_18031A0F4 @ 0x18031A0F4 (sub_18031A0F4.c)
 */

void __fastcall sub_180307630(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // edi
  unsigned __int16 ID; // bx
  bool Selected; // bl
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a3 + 20) == 2 )
  {
    v11 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    v5 = 0;
    if ( sub_180021BE4((_QWORD *)(a3 + 8), &v11) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
      if ( ID == (unsigned __int16)StrToID(L"eltDisplayModeBtn") )
      {
        Selected = DirectUI::Element::GetSelected(*(DirectUI::Element **)a3);
        sub_180315D54(a1 - 80);
        v8 = *(_QWORD *)(a1 + 168);
        if ( Selected )
        {
          *(_BYTE *)(v8 + 13) = 1;
          sub_180316D90(v8, 1LL);
        }
        else
        {
          sub_18030A5C4(v8);
        }
        sub_1801F0480(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
          L"EnthusiastMode",
          Selected);
        if ( (qword_1806DA480 & 1) != 0 )
        {
          LOBYTE(v5) = Selected;
          sub_18031A0F4(v10, v9, v5);
        }
        ++*(_DWORD *)(a1 + 184);
        *(_BYTE *)(a3 + 16) = 1;
      }
    }
  }
}
