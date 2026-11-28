/*
 * XREFs of sub_1804A2060 @ 0x1804A2060
 * Callers:
 *     sub_1804A2290 @ 0x1804A2290 (sub_1804A2290.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C9458 @ 0x1801C9458 (sub_1801C9458.c)
 *     sub_1801C95FC @ 0x1801C95FC (sub_1801C95FC.c)
 *     sub_1801CC158 @ 0x1801CC158 (sub_1801CC158.c)
 *     sub_180221830 @ 0x180221830 (sub_180221830.c)
 *     sub_1804A1BFC @ 0x1804A1BFC (sub_1804A1BFC.c)
 *     sub_1804A1C78 @ 0x1804A1C78 (sub_1804A1C78.c)
 *     sub_1804A21C4 @ 0x1804A21C4 (sub_1804A21C4.c)
 */

__int64 __fastcall sub_1804A2060(__int64 a1, __int64 a2)
{
  DirectUI::Element *v2; // rbx
  unsigned int v5; // esi
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  HWND v10; // rbx
  BOOL v11; // eax
  const WCHAR *v12; // r8
  BOOL v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  const EVENT_DESCRIPTOR *v16; // rcx
  int v17; // edx
  int v18; // edi
  int v19; // r8d

  v2 = *(DirectUI::Element **)(a1 + 24);
  v5 = 0;
  v6 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v2, v6);
  v8 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 360LL))(Descendent);
  v9 = *(_QWORD *)(a1 + 8);
  v10 = (HWND)v8;
  v11 = sub_1804A1C78(a1);
  v12 = L"UDF";
  if ( !v11 )
    v12 = L"JOLIET";
  if ( !(unsigned int)sub_180221830(v9, (const wchar_t *)(a1 + 36), v12, 0LL, v10, 1) )
    return 1;
  v13 = sub_1804A1C78(a1);
  sub_1801C95FC(!v13, v14, v15);
  if ( v13 )
  {
    v16 = (const EVENT_DESCRIPTOR *)&unk_1806224A0;
    v17 = 4322;
  }
  else
  {
    v16 = &stru_180621400;
    v17 = 4321;
  }
  sub_1801CC158(v16, v17);
  if ( v13 )
  {
    v18 = 2;
    if ( sub_1804A1BFC(a1) && (unsigned int)ShellMessageBoxWrapW(hInstance, a2, 28694LL, 0LL, 65585) == 2 )
      return 1;
  }
  else
  {
    v18 = 3;
  }
  *(_DWORD *)(a1 + 32) = v18;
  sub_1804A21C4(a1);
  if ( !v13 )
    sub_1801C9458(*(_DWORD *)(a1 + 16), (const BYTE *)(a1 + 36), v19);
  return v5;
}
