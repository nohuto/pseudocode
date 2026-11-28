/*
 * XREFs of sub_180427784 @ 0x180427784
 * Callers:
 *     sub_1804278D8 @ 0x1804278D8 (sub_1804278D8.c)
 * Callees:
 *     sub_180427E70 @ 0x180427E70 (sub_180427E70.c)
 *     sub_180427F1C @ 0x180427F1C (sub_180427F1C.c)
 */

__int64 __fastcall sub_180427784(unsigned int *lParam, unsigned int a2)
{
  int v3; // ebx
  HWND v4; // rcx

  if ( a2 > 0x19 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    *lParam = a2;
    v3 = sub_180427F1C();
    if ( v3 < 0 )
    {
      v4 = (HWND)qword_1806DBB60[*lParam];
      if ( v4 )
        SetForegroundWindow(v4);
      else
        EnumWindows(sub_180428030, (LPARAM)lParam);
    }
    else
    {
      v3 = sub_180427E70(lParam, 0LL);
    }
    if ( v3 < 0 )
      *lParam = -1;
  }
  return (unsigned int)v3;
}
