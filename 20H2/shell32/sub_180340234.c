/*
 * XREFs of sub_180340234 @ 0x180340234
 * Callers:
 *     sub_1803403D0 @ 0x1803403D0 (sub_1803403D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C8C04 @ 0x1801C8C04 (sub_1801C8C04.c)
 *     sub_1801CC158 @ 0x1801CC158 (sub_1801CC158.c)
 */

__int64 __fastcall sub_180340234(__int64 a1, __int64 a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  bool Selected; // al
  DirectUI::Element *v8; // rbx
  unsigned int v9; // edi
  int v10; // r14d
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  int v13; // ebx
  LSTATUS v14; // eax
  bool v15; // sf
  int pvData[4]; // [rsp+30h] [rbp-88h] BYREF
  char v18[80]; // [rsp+40h] [rbp-78h] BYREF

  v2 = *(DirectUI::Element **)(a1 + 16);
  v5 = StrToID(L"single");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  Selected = DirectUI::Element::GetSelected(Descendent);
  v8 = *(DirectUI::Element **)(a1 + 16);
  v9 = 0;
  v10 = Selected;
  v11 = StrToID(L"multi");
  v12 = DirectUI::Element::FindDescendent(v8, v11);
  v13 = DirectUI::Element::GetSelected(v12);
  if ( *(_DWORD *)(a1 + 28) != v10 )
    sub_1801CC158(&stru_180621610, 4325);
  if ( *(_DWORD *)(a1 + 32) != v13 )
    sub_1801CC158(&stru_180621C70, 4324);
  pvData[0] = v13 | (2 * v10);
  v14 = SHSetValueW(
          HKEY_LOCAL_MACHINE,
          L"System\\CurrentControlSet\\Control\\FileSystem",
          L"UdfsCloseSessionOnEject",
          4u,
          pvData,
          4u);
  v15 = v14 < 0;
  if ( v14 > 0 )
    v15 = 1;
  if ( v15 )
  {
    v9 = 1;
    sub_1801C8C04(*(_DWORD *)(a1 + 24), v18);
    ShellMessageBoxWrapW(hInstance, a2, 12617LL, v18, 48);
  }
  return v9;
}
