/*
 * XREFs of ?_QuickRemovalDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801FEF30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall _QuickRemovalDlgProc(HWND hDlg, int a2, int a3)
{
  INT_PTR v4; // rdx
  WCHAR Buffer[1000]; // [rsp+20h] [rbp-7E8h] BYREF

  LODWORD(v4) = a2 - 272;
  if ( (_DWORD)v4 )
  {
    if ( (_DWORD)v4 != 1 || HIWORD(a3) )
      return 0LL;
    if ( (_WORD)a3 == 1 )
    {
      v4 = (unsigned int)v4;
    }
    else
    {
      if ( (_WORD)a3 != 2 )
        return 0LL;
      v4 = 0LL;
    }
    EndDialog(hDlg, v4);
    return 0LL;
  }
  LoadStringW(g_hinst, 0x704Bu, Buffer, 1000);
  SetDlgItemTextW(hDlg, 100, Buffer);
  return 1LL;
}
