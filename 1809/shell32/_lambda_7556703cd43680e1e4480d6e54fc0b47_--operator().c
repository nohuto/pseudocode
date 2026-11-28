/*
 * XREFs of _lambda_7556703cd43680e1e4480d6e54fc0b47_::operator() @ 0x1803F5BB8
 * Callers:
 *     ?GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z @ 0x1803F67AC (-GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_7556703cd43680e1e4480d6e54fc0b47_::operator()(__int64 a1)
{
  HTHEME v2; // rbx
  unsigned int v3; // edi
  int v4; // r8d
  HRESULT ThemeColor; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = OpenThemeData(*(HWND *)(*(_QWORD *)a1 + 400LL), L"ItemsView");
  if ( v2 )
  {
    if ( **(_BYTE **)(a1 + 8) )
      v4 = *((_DWORD *)&unk_1805ACC90 + 6 * **(int **)(a1 + 16) + 4);
    else
      v4 = *((_DWORD *)&unk_1805ACC90 + 6 * **(int **)(a1 + 16) + 5);
    ThemeColor = GetThemeColor(v2, 4, v4, 3803, *(COLORREF **)(a1 + 24));
    v3 = ThemeColor;
    if ( ThemeColor >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2089LL,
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
