/*
 * XREFs of sub_18050004C @ 0x18050004C
 * Callers:
 *     sub_1804EF2D0 @ 0x1804EF2D0 (sub_1804EF2D0.c)
 *     sub_1804F0BE0 @ 0x1804F0BE0 (sub_1804F0BE0.c)
 *     sub_1804F11B0 @ 0x1804F11B0 (sub_1804F11B0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1804FDE18 @ 0x1804FDE18 (sub_1804FDE18.c)
 *     sub_1804FF5F4 @ 0x1804FF5F4 (sub_1804FF5F4.c)
 *     sub_1804FF730 @ 0x1804FF730 (sub_1804FF730.c)
 *     sub_1804FFA18 @ 0x1804FFA18 (sub_1804FFA18.c)
 *     sub_1804FFB54 @ 0x1804FFB54 (sub_1804FFB54.c)
 */

__int64 __fastcall sub_18050004C(__int64 a1, __int64 a2, IUnknown *a3, _QWORD *a4)
{
  int v8; // ebx
  void *v9; // rax
  __int64 v10; // rbx
  char **v11; // rdi
  const WCHAR *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-58h]
  LPWSTR pszPath; // [rsp+30h] [rbp-48h] BYREF

  v8 = sub_1804FDE18(a3, &pszPath);
  if ( v8 >= 0 )
  {
    PathRemoveExtensionW(pszPath);
    v9 = sub_180040F50(0x160uLL);
    v10 = (__int64)v9;
    if ( v9 )
    {
      memset(v9, 0, 0x160uLL);
      v11 = (char **)sub_1804FF5F4(v10);
    }
    else
    {
      v11 = 0LL;
    }
    if ( !v11 )
    {
      v8 = -2147024882;
LABEL_18:
      CoTaskMemFree(pszPath);
      return (unsigned int)v8;
    }
    v12 = pszPath;
    v8 = sub_1804FFB54((__int64)v11, a1, a2, a3);
    if ( v8 >= 0 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( v12[v15] );
      v8 = sub_180062A10(v14, v13, v12, v15, v17, v11 + 1);
    }
    if ( v8 >= 0 )
    {
      if ( a4 )
        sub_1804FFA18((__int64)v11, a4);
      if ( SHCreateThread((LPTHREAD_START_ROUTINE)sub_1804FFF10, v11, 0x28u, 0LL) )
      {
        v8 = 0;
        goto LABEL_18;
      }
      v8 = sub_180036360();
      if ( v8 >= 0 )
        goto LABEL_18;
    }
    sub_1804FF730(v11);
    goto LABEL_18;
  }
  return (unsigned int)v8;
}
