/*
 * XREFs of sub_18009CEC4 @ 0x18009CEC4
 * Callers:
 *     sub_18009CCF8 @ 0x18009CCF8 (sub_18009CCF8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18009CEC4(__int64 a1)
{
  HTHEME v2; // rax
  void *v3; // rbx
  _DWORD *v4; // rdx
  int v6; // ecx
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = OpenThemeData(*(HWND *)(*(_QWORD *)a1 + 400LL), L"ExplorerNavPane");
  v3 = v2;
  v4 = *(_DWORD **)(a1 + 8);
  if ( *v4 == 1 )
  {
    if ( v2 )
    {
      if ( GetThemeColor(v2, 0, 0, 3803, *(COLORREF **)(a1 + 16)) >= 0 )
        goto LABEL_4;
      sub_1801E13B8(retaddr, 388LL, "shell\\shell32\\propertreehost.cpp");
    }
    v6 = 8;
  }
  else
  {
    if ( *v4 != 2 )
    {
      **(_BYTE **)(a1 + 24) = 0;
      goto LABEL_4;
    }
    if ( v2 )
    {
      if ( GetThemeColor(v2, 0, 0, 3802, *(COLORREF **)(a1 + 16)) >= 0 )
        goto LABEL_4;
      sub_1801E13B8(retaddr, 394LL, "shell\\shell32\\propertreehost.cpp");
    }
    v6 = 5;
  }
  **(_DWORD **)(a1 + 16) = GetSysColor(v6);
LABEL_4:
  if ( v3 )
    CloseThemeData(v3);
  return 0LL;
}
