/*
 * XREFs of sub_1804E2930 @ 0x1804E2930
 * Callers:
 *     sub_1804C1AB0 @ 0x1804C1AB0 (sub_1804C1AB0.c)
 * Callees:
 *     sub_1800931D8 @ 0x1800931D8 (sub_1800931D8.c)
 *     sub_180095570 @ 0x180095570 (sub_180095570.c)
 *     sub_1804E2C24 @ 0x1804E2C24 (sub_1804E2C24.c)
 */

__int64 __fastcall sub_1804E2930(LPARAM dwData)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  __int64 v4; // rdx

  v2 = 0;
  v3 = SHCORE_188(sub_1800A92E0, 0LL, 134217888LL, 2181038080LL, 0LL, dwData);
  *(_QWORD *)(dwData + 8) = v3;
  if ( v3 )
  {
    sub_180095570(dwData + 24, v3);
    if ( (unsigned int)SetShellWindow(*(_QWORD *)(dwData + 8)) )
    {
      sub_1804E2C24(dwData);
      *(_DWORD *)(dwData + 1144) = 0;
      EnumDisplayMonitors(0LL, 0LL, sub_1804E3410, dwData);
      sub_1800931D8(dwData + 24, v4);
      ShowWindow(*(HWND *)(dwData + 8), 5);
      InvalidateRect(*(HWND *)(dwData + 8), 0LL, 1);
    }
    else
    {
      v2 = -2147467259;
      DestroyWindow(*(HWND *)(dwData + 8));
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
