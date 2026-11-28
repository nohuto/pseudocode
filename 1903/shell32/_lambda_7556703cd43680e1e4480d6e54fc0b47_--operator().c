/*
 * XREFs of _lambda_7556703cd43680e1e4480d6e54fc0b47_::operator() @ 0x1803F578C
 * Callers:
 *     ?GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z @ 0x1803F637C (-GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_7556703cd43680e1e4480d6e54fc0b47_::operator()(__int64 a1)
{
  HTHEME v2; // rbx
  unsigned int v3; // edi
  __int64 v4; // rcx
  int v5; // r8d
  HRESULT ThemeColor; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = OpenThemeData(*(HWND *)(*(_QWORD *)a1 + 400LL), L"ItemsView");
  if ( v2 )
  {
    v4 = **(int **)(a1 + 16);
    if ( **(_BYTE **)(a1 + 8) )
      v5 = *((_DWORD *)&unk_1805AF370 + 6 * v4 + 4);
    else
      v5 = *((_DWORD *)&unk_1805AF370 + 6 * v4 + 5);
    ThemeColor = GetThemeColor(v2, 4, v5, 3803, *(COLORREF **)(a1 + 24));
    v3 = ThemeColor;
    if ( ThemeColor >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x829,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)ThemeColor);
  }
  else
  {
    v3 = -2147023728;
  }
  if ( v2 )
    CloseThemeData(v2);
  return v3;
}
