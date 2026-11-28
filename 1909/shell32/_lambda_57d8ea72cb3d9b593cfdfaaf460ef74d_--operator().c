/*
 * XREFs of _lambda_57d8ea72cb3d9b593cfdfaaf460ef74d_::operator() @ 0x18005C8A8
 * Callers:
 *     ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x18005C724 (-_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCO.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_57d8ea72cb3d9b593cfdfaaf460ef74d_::operator()(__int64 a1)
{
  HTHEME v2; // rax
  _DWORD *v3; // rdx
  void *v4; // rbx
  HRESULT ThemeColor; // eax
  HRESULT v7; // eax
  int v8; // ecx
  int pColor; // [rsp+20h] [rbp-18h]
  int pColora; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = OpenThemeData(*(HWND *)(*(_QWORD *)a1 + 400LL), L"ExplorerNavPane");
  v3 = *(_DWORD **)(a1 + 8);
  v4 = v2;
  if ( *v3 == 1 )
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
    if ( *v3 != 2 )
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
  if ( v4 )
    CloseThemeData(v4);
  return 0LL;
}
