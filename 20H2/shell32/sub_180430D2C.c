/*
 * XREFs of sub_180430D2C @ 0x180430D2C
 * Callers:
 *     sub_180069FE0 @ 0x180069FE0 (sub_180069FE0.c)
 *     sub_1800A1120 @ 0x1800A1120 (sub_1800A1120.c)
 * Callees:
 *     sub_1804311F4 @ 0x1804311F4 (sub_1804311F4.c)
 *     sub_180432418 @ 0x180432418 (sub_180432418.c)
 */

__int64 __fastcall sub_180430D2C(__int64 a1, HWND a2)
{
  unsigned int v4; // ebx
  HWND v5; // rsi
  int v6; // r14d
  BOOL v7; // ecx
  int v8; // edi

  v4 = 1;
  v5 = (HWND)SendMessageW(*(HWND *)(a1 + 840), 0x101Fu, 0LL, 0LL);
  v6 = sub_1804311F4(v5);
  v7 = GetKeyState(16) >= 0;
  if ( !v5 )
  {
LABEL_8:
    if ( v7 && v6 )
      return v4;
    goto LABEL_10;
  }
  if ( v7 )
  {
    if ( v6 && *(HWND *)(a1 + 840) == a2 )
    {
      v8 = *(_DWORD *)(a1 + 892);
      if ( !v8 )
        SetFocus(v5);
      return v8 != 0;
    }
    goto LABEL_8;
  }
LABEL_10:
  if ( a2 == v5 )
  {
    sub_180432418(a1);
    return 0;
  }
  return v4;
}
