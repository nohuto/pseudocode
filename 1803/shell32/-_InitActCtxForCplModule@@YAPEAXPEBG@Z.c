/*
 * XREFs of ?_InitActCtxForCplModule@@YAPEAXPEBG@Z @ 0x1801C9B24
 * Callers:
 *     ?_GetRunLevelForCPL@@YA?AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z @ 0x1801C9974 (-_GetRunLevelForCPL@@YA-AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800DF414 (__report_rangecheckfailure.c)
 */

HANDLE __fastcall _InitActCtxForCplModule(char *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  __int64 v4; // rcx
  WCHAR *v5; // rax
  __int64 v6; // rax
  WCHAR *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rax
  char *v10; // rdx
  WCHAR v11; // r8
  WCHAR *v12; // rax
  ACTCTXW pActCtx; // [rsp+20h] [rbp-268h] BYREF
  WCHAR FileName[264]; // [rsp+60h] [rbp-228h] BYREF

  v1 = -1LL;
  if ( (int)StringCchCopyW((char *)FileName, 260LL, a1) >= 0 )
  {
    pActCtx.lpSource = FileName;
    *(_QWORD *)&pActCtx.cbSize = 56LL;
    v2 = -1LL;
    while ( FileName[++v2] != 0 )
      ;
    v4 = 260LL;
    v5 = FileName;
    do
    {
      if ( !*v5 )
        break;
      ++v5;
      --v4;
    }
    while ( v4 );
    if ( v4 )
    {
      v6 = 260 - v4;
      v7 = &FileName[260 - v4];
      v8 = 260 - v6;
      if ( 260 != v6 )
      {
        v9 = 2147483646LL;
        v10 = (char *)((char *)L".manifest" - (char *)v7);
        do
        {
          if ( !v9 )
            break;
          v11 = *(WCHAR *)((char *)v7 + (_QWORD)v10);
          if ( !v11 )
            break;
          *v7 = v11;
          --v9;
          ++v7;
          --v8;
        }
        while ( v8 );
      }
      v12 = v7 - 1;
      if ( v8 )
        v12 = v7;
      *v12 = 0;
      if ( v8 && GetFileAttributesW(FileName) != -1 )
        v1 = (__int64)CreateActCtxW(&pActCtx);
    }
    if ( (unsigned __int64)(2 * v2) >= 0x208 )
      _report_rangecheckfailure();
    FileName[v2] = 0;
    if ( v1 == -1 )
    {
      pActCtx.dwFlags = 8;
      pActCtx.lpResourceName = (LPCWSTR)123;
      v1 = (__int64)CreateActCtxW(&pActCtx);
      if ( v1 == -1 )
      {
        pActCtx.lpResourceName = (LPCWSTR)124;
        v1 = (__int64)CreateActCtxW(&pActCtx);
        if ( v1 == -1 )
        {
          pActCtx.lpResourceName = (LPCWSTR)2;
          return CreateActCtxW(&pActCtx);
        }
      }
    }
  }
  return (HANDLE)v1;
}
