/*
 * XREFs of sub_1804E3700 @ 0x1804E3700
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003FF74 @ 0x18003FF74 (sub_18003FF74.c)
 *     sub_18005ABE8 @ 0x18005ABE8 (sub_18005ABE8.c)
 *     sub_1800931D8 @ 0x1800931D8 (sub_1800931D8.c)
 *     sub_1804E2C24 @ 0x1804E2C24 (sub_1804E2C24.c)
 */

__int64 __fastcall sub_1804E3700(LPARAM dwData, __int64 a2, unsigned int a3, HDC a4, __int64 a5)
{
  __int64 v6; // rsi
  int v7; // ebx

  v6 = 1LL;
  if ( a3 == 20 )
  {
    sub_18005ABE8(
      dwData + 24,
      *(HWND *)(dwData + 8),
      *(_QWORD *)(dwData + 8),
      a4,
      *(_DWORD *)(dwData + 1144),
      (__int64 *)(dwData + 1016),
      0LL);
    return v6;
  }
  if ( a3 != 52 )
  {
    switch ( a3 )
    {
      case 0x46u:
        if ( (*(_BYTE *)(a5 + 32) & 4) == 0 )
          *(_QWORD *)(a5 + 8) = 1LL;
        break;
      case 0x7Eu:
        v7 = *(_DWORD *)(dwData + 1144);
        *(_DWORD *)(dwData + 1144) = 0;
        EnumDisplayMonitors(0LL, 0LL, (MONITORENUMPROC)sub_1804E3410, dwData);
        sub_1804E2C24(dwData);
        sub_18003FF74(dwData + 24, v7 != *(_DWORD *)(dwData + 1144), 0);
        InvalidateRect(*(HWND *)(dwData + 8), 0LL, 1);
        return v6;
      case 0x464u:
        --*(_DWORD *)(dwData + 52);
        return v6;
    }
    return SHDefWindowProc(a2, a3, a4, a5);
  }
  if ( (unsigned __int64)(a4 - 1) <= 1 )
    sub_1800931D8(dwData + 24, a2);
  return v6;
}
