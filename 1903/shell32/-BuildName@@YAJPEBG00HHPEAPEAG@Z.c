/*
 * XREFs of ?BuildName@@YAJPEBG00HHPEAPEAG@Z @ 0x18022841C
 * Callers:
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x1801C37E0 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 *     ?DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z @ 0x18022874C (-DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800498A0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180061D90 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18019EAA8 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 */

__int64 __fastcall BuildName(
        const unsigned __int16 *a1,
        char *a2,
        WCHAR *a3,
        unsigned int a4,
        int a5,
        unsigned __int16 **a6)
{
  const unsigned __int16 *v9; // r14
  PWSTR v10; // r14
  signed int v11; // ebx
  signed int v12; // eax
  __int64 v13; // rdi
  wchar_t *v14; // rcx
  wchar_t v15; // ax
  wchar_t *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v20; // r8d
  int v21; // edi
  int v22; // eax
  char *v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-E0h]
  STRSAFE_LPWSTR v26; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  size_t cchDest; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszSrch[4]; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t pszDest[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int16 v32[264]; // [rsp+480h] [rbp+380h] BYREF

  v27 = (unsigned __int64)a1;
  v9 = a1;
  *a6 = 0LL;
  if ( !a4 )
  {
    v13 = 260LL;
    v14 = pszDest;
    do
    {
      if ( v13 == -2147483386 )
        break;
      v15 = *(wchar_t *)((char *)v14 + (char *)L"%s" - (char *)pszDest);
      if ( !v15 )
        break;
      *v14++ = v15;
      --v13;
    }
    while ( v13 );
    v16 = v14 - 1;
    if ( v13 )
      v16 = v14;
    v11 = v13 == 0 ? 0x8007007A : 0;
    *v16 = 0;
    goto LABEL_19;
  }
  wcscpy(pszSrch, L"()");
  v10 = StrStrW(a3, pszSrch);
  if ( v10 )
  {
    v26 = pszDest;
    cchDest = 260LL;
    v11 = StringCchCopyNExW(pszDest, 0x104uLL, (char *)a3, v10 - a3, &v26, &cchDest, 0);
    if ( v11 < 0 )
      return (unsigned int)v11;
    v11 = StringCchPrintfExW(v26, cchDest, &v26, &cchDest, 0, L"(%d)");
    if ( v11 < 0 )
      return (unsigned int)v11;
    v12 = StringCchCopyW((char *)v26, cchDest, (char *)v10 + 4);
    goto LABEL_11;
  }
  if ( LoadStringW(g_hinst, 0x10E1u, Buffer, 260) <= 0 )
    return (unsigned int)-2147024809;
  v11 = StringCchPrintfW(v32, 260LL, Buffer, a4);
  if ( v11 >= 0 )
  {
    v11 = StringCchCopyW((char *)pszDest, 260LL, (char *)a3);
    if ( v11 >= 0 )
    {
      v12 = StringCchCatW(pszDest, 260LL, (char *)v32);
LABEL_11:
      v9 = (const unsigned __int16 *)v27;
      v11 = v12;
LABEL_19:
      if ( v11 >= 0 )
      {
        v17 = -1LL;
        v18 = -1LL;
        do
          ++v18;
        while ( v9[v18] );
        v19 = -1LL;
        do
          ++v19;
        while ( *(_WORD *)&a2[2 * v19] );
        do
          ++v17;
        while ( pszDest[v17] );
        v20 = v17 + v19 - 2;
        v21 = v20 + v18;
        if ( v20 + (int)v18 > a5 )
        {
          v18 = (unsigned int)-v20;
          v22 = a5 - v20;
          if ( a5 - v20 < 1 )
            v22 = 1;
          v21 = v20 + v22;
          if ( v20 + v22 > a5 )
            v11 = -2147467259;
        }
        if ( v11 >= 0 )
        {
          v11 = _AllocStringWorker<CTCoAllocPolicy>(v18, (unsigned int)a5, 0LL, v21, v25, (char **)a6);
          if ( v11 >= 0 )
          {
            v23 = (char *)*a6;
            v27 = v21 + 1;
            v26 = (STRSAFE_LPWSTR)v23;
            v11 = StringCchPrintfExW((STRSAFE_LPWSTR)v23, v27, &v26, &v27, 0, pszDest, v9);
            if ( v11 < 0 || (v11 = StringCchCopyW((char *)v26, v27, a2), v11 < 0) )
            {
              CoTaskMemFree(*a6);
              *a6 = 0LL;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v11;
}
