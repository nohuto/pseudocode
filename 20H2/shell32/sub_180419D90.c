/*
 * XREFs of sub_180419D90 @ 0x180419D90
 * Callers:
 *     sub_18041AA4C @ 0x18041AA4C (sub_18041AA4C.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_180419D90(__int64 a1)
{
  HTHEME v2; // rbx
  unsigned int v3; // edi
  int v4; // r8d
  HRESULT ThemeColor; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v2 = OpenThemeData(*(HWND *)(*(_QWORD *)a1 + 400LL), L"ItemsView");
  if ( v2 )
  {
    if ( **(_BYTE **)(a1 + 8) )
      v4 = *((_DWORD *)&unk_1805D8D90 + 6 * **(int **)(a1 + 16) + 4);
    else
      v4 = *((_DWORD *)&unk_1805D8D90 + 6 * **(int **)(a1 + 16) + 5);
    ThemeColor = GetThemeColor(v2, 4, v4, 3803, *(COLORREF **)(a1 + 24));
    v3 = ThemeColor;
    if ( ThemeColor >= 0 )
      v3 = 0;
    else
      sub_18006CA9C((int)retaddr, 2089, (int)"shell\\shell32\\propertreehost.cpp", ThemeColor);
  }
  else
  {
    v3 = -2147023728;
  }
  if ( v2 )
    CloseThemeData(v2);
  return v3;
}
