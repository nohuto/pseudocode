/*
 * XREFs of ?DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x180491C80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180105EE8 (__report_rangecheckfailure.c)
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x180493608 (-GetGroupPath@@YAJPEBGPEAGKH@Z.c)
 *     ?_KeepLastGroup@@YAXPEBG@Z @ 0x1804953A8 (-_KeepLastGroup@@YAXPEBG@Z.c)
 */

__int64 __fastcall DDE_DeleteGroup(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3, int a4)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rax
  struct _SHFILEOPSTRUCTW v7; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR String[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0;
  if ( *a2 - 1 <= 2
    && (int)GetGroupPath(&a1[a2[1]], String, *(_DWORD *)a3, a4) >= 0
    && (unsigned int)PathFileExistsAndAttributesW(String, 0LL) )
  {
    v5 = lstrlenW(String) + 1;
    if ( v5 >= 261 )
      _report_rangecheckfailure();
    String[v5] = 0;
    v7.hwnd = 0LL;
    v7.pFrom = String;
    v7.fFlags = 28;
    memset(&v7.fAnyOperationsAborted, 0, 20);
    v7.wFunc = 3;
    v7.pTo = 0LL;
    STORAGE_SHFileOperation(&v7);
    _KeepLastGroup(&c_szNULL);
    return 1;
  }
  return v4;
}
