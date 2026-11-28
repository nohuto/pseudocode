/*
 * XREFs of _lambda_57d8ea72cb3d9b593cfdfaaf460ef74d_::operator() @ 0x1800D6F74
 * Callers:
 *     ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x1800D6DA8 (-_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCO.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_57d8ea72cb3d9b593cfdfaaf460ef74d_::operator()(__int64 a1)
{
  HTHEME v2; // rax
  void *v3; // rbx
  _DWORD *v4; // rdx
  HRESULT ThemeColor; // eax
  HRESULT v7; // eax
  int v8; // ecx
  int pColor; // [rsp+20h] [rbp-28h]
  int pColora; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = OpenThemeData(*(HWND *)(*(_QWORD *)a1 + 400LL), L"ExplorerNavPane");
  v3 = v2;
  v4 = *(_DWORD **)(a1 + 8);
  if ( *v4 == 1 )
  {
    if ( v2 )
    {
      ThemeColor = GetThemeColor(v2, 0, 0, 3803, *(COLORREF **)(a1 + 16));
      if ( ThemeColor >= 0 )
        goto LABEL_4;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x184,
        (unsigned int)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)ThemeColor,
        pColor);
    }
    v8 = 8;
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
      v7 = GetThemeColor(v2, 0, 0, 3802, *(COLORREF **)(a1 + 16));
      if ( v7 >= 0 )
        goto LABEL_4;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x18A,
        (unsigned int)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v7,
        pColora);
    }
    v8 = 5;
  }
  **(_DWORD **)(a1 + 16) = GetSysColor(v8);
LABEL_4:
  if ( v3 )
    CloseThemeData(v3);
  return 0LL;
}
