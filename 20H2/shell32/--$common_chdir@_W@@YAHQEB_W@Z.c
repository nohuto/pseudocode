/*
 * XREFs of ??$common_chdir@_W@@YAHQEB_W@Z @ 0x1802B9C14
 * Callers:
 *     sub_180032624 @ 0x180032624 (sub_180032624.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801117F8 (__report_rangecheckfailure.c)
 *     sub_180217D90 @ 0x180217D90 (sub_180217D90.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall common_chdir<wchar_t>(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  HMODULE v4; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  int v7; // eax
  HMODULE hLibModule; // [rsp+30h] [rbp-D0h] BYREF
  struct _SHFILEOPSTRUCTW v10; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v11[264]; // [rsp+70h] [rbp-90h] BYREF

  v3 = -2147467259;
  if ( (unsigned int)SHCORE_131(45LL) == 1 )
  {
    hLibModule = 0LL;
    v4 = sub_180217D90(&hLibModule);
    if ( (unsigned int)ShellMessageBoxWrapW(v4, 0LL, 8968LL, 8964LL, 65588) == 6
      && (int)sub_180055790(v11, 260LL, a2) >= 0 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( v11[v5] );
      v6 = 2 * v5 + 2;
      if ( v6 >= 0x20A )
        _report_rangecheckfailure();
      *(_WORD *)((char *)v11 + v6) = 0;
      v10.hwnd = 0LL;
      v10.wFunc = 3;
      v10.pFrom = v11;
      v10.pTo = 0LL;
      v10.fFlags = 16;
      memset(&v10.fAnyOperationsAborted, 0, 20);
      v7 = STORAGE_SHFileOperation(&v10);
      v3 = v7;
      if ( v7 > 0 )
        v3 = (unsigned __int16)v7 | 0x80070000;
    }
    if ( hLibModule )
      FreeLibrary(hLibModule);
  }
  SHCORE_132(45LL);
  return v3;
}
