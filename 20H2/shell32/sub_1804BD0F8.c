/*
 * XREFs of sub_1804BD0F8 @ 0x1804BD0F8
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     sub_1804BC830 @ 0x1804BC830 (sub_1804BC830.c)
 *     sub_1804BCA70 @ 0x1804BCA70 (sub_1804BCA70.c)
 *     sub_1804BCC28 @ 0x1804BCC28 (sub_1804BCC28.c)
 */

LRESULT __fastcall sub_1804BD0F8(HWND a1, __int64 a2, HWND a3, void *lParam)
{
  LRESULT result; // rax
  HWND v5; // rdx

  if ( (_DWORD)a2 == 992 )
    return sub_1804BCC28(a1, a2, a3, (LPARAM)lParam);
  if ( (_DWORD)a2 == 993 )
    return sub_1804BCE84(a1, 0x3E1u, a3, (LPARAM)lParam);
  if ( (unsigned int)a2 <= 0x3E1 )
    return 0LL;
  if ( (unsigned int)a2 <= 0x3E3 )
    return sub_1804BC830(a1, qword_1806DBD38, a2, (WPARAM)a3, (LPARAM)lParam, 0);
  if ( (_DWORD)a2 == 996 )
    return sub_1804BCC28(a1, a2, a3, (LPARAM)lParam);
  if ( (_DWORD)a2 != 997 )
  {
    if ( (unsigned int)a2 > 0x3E7 )
    {
      if ( (_DWORD)a2 == 1000 )
        return sub_1804BCA70(a1, a2, 0x3E8u, a3, lParam);
      return 0LL;
    }
    return sub_1804BC830(a1, qword_1806DBD38, a2, (WPARAM)a3, (LPARAM)lParam, 0);
  }
  v5 = qword_1806DBD38;
  result = 0LL;
  if ( a3 == qword_1806DBD38 )
  {
    v5 = qword_1806DBD50;
  }
  else if ( a3 != qword_1806DBD50 )
  {
    return result;
  }
  return sub_1804BC830(a1, v5, 0x3E5u, (WPARAM)a3, (LPARAM)lParam, 0);
}
