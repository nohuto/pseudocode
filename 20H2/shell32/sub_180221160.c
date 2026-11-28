/*
 * XREFs of sub_180221160 @ 0x180221160
 * Callers:
 *     sub_18021FE14 @ 0x18021FE14 (sub_18021FE14.c)
 *     SHFormatDrive @ 0x180223CA0 (SHFormatDrive.c)
 *     sub_180427E70 @ 0x180427E70 (sub_180427E70.c)
 * Callees:
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 *     sub_180221EB8 @ 0x180221EB8 (sub_180221EB8.c)
 *     sub_180221FE0 @ 0x180221FE0 (sub_180221FE0.c)
 *     sub_180222A90 @ 0x180222A90 (sub_180222A90.c)
 */

__int64 __fastcall sub_180221160(unsigned int a1, __int16 a2, HWND a3, int a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int64 v8; // r8

  v5 = 0;
  switch ( a2 )
  {
    case 5:
      v8 = 28684LL;
      goto LABEL_14;
    case 19:
      v8 = 28685LL;
      goto LABEL_14;
    case 21:
      ShellMessageBoxWrapW(hInstance, a3, 4102LL, a5, 48);
      break;
    case 114:
      if ( !a4
        && (unsigned int)sub_180222A90()
        && sub_1800F5B38(hInstance, (LPCWSTR)0x7001, a3, (DLGPROC)sub_180223050, 0LL) == 1 )
      {
        sub_180221EB8(a1);
        sub_180221FE0(a1);
        return 1;
      }
      break;
    case 1785:
      v8 = 4116LL;
LABEL_14:
      ShellMessageBoxWrapW(hInstance, a3, v8, a5, 48);
      break;
  }
  return v5;
}
