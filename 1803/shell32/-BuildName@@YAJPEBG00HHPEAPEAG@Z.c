/*
 * XREFs of ?BuildName@@YAJPEBG00HHPEAPEAG@Z @ 0x1801DA460
 * Callers:
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x18017BA18 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 *     ?DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z @ 0x1801DA774 (-DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18004E1B0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18015A090 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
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
  int v11; // ebx
  int v12; // eax
  __int64 v13; // rdi
  wchar_t *v14; // rcx
  wchar_t v15; // ax
  wchar_t *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  int v21; // r8d
  int v22; // edi
  int v23; // eax
  char *v24; // rcx
  __int64 v26; // [rsp+20h] [rbp-E0h]
  STRSAFE_LPWSTR v27; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v28; // [rsp+48h] [rbp-B8h] BYREF
  size_t cchDest; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszSrch[4]; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t pszDest[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int16 v33[264]; // [rsp+480h] [rbp+380h] BYREF

  v28 = (unsigned __int64)a1;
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
    v11 = -2147024774;
    if ( v13 )
    {
      v16 = v14;
      v11 = 0;
    }
    *v16 = 0;
    goto LABEL_18;
  }
  wcscpy(pszSrch, L"()");
  v10 = StrStrW(a3, pszSrch);
  if ( v10 )
  {
    v27 = pszDest;
    cchDest = 260LL;
    v11 = StringCchCopyNExW(pszDest, 0x104uLL, (char *)a3, v10 - a3, &v27, &cchDest, 0);
    if ( v11 < 0 )
      return (unsigned int)v11;
    v11 = StringCchPrintfExW(v27, cchDest, &v27, &cchDest, 0, L"(%d)");
    if ( v11 < 0 )
      return (unsigned int)v11;
    v12 = StringCchCopyW((char *)v27, cchDest, (char *)v10 + 4);
    v9 = (const unsigned __int16 *)v28;
    v11 = v12;
    goto LABEL_18;
  }
  if ( LoadStringW(g_hinst, 0x10E1u, Buffer, 260) <= 0 )
    return (unsigned int)-2147024809;
  v11 = StringCchPrintfW(v33, 260LL, Buffer, a4);
  if ( v11 >= 0 )
  {
    v11 = StringCchCopyW((char *)pszDest, 260LL, (char *)a3);
    if ( v11 >= 0 )
    {
      v9 = (const unsigned __int16 *)v28;
      v11 = StringCchCatW(pszDest, 260LL, (char *)v33);
LABEL_18:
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
        while ( pszDest[++v17] != 0 )
          ;
        v21 = v19 + v17 - 2;
        v22 = v21 + v18;
        if ( v21 + (int)v18 <= a5 )
          goto LABEL_29;
        v19 = 1LL;
        v23 = a5 - v21;
        if ( a5 - v21 < 1 )
          v23 = 1;
        v22 = v21 + v23;
        if ( v21 + v23 <= a5 )
        {
LABEL_29:
          v11 = _AllocStringWorker<CTCoAllocPolicy>((unsigned int)a5, v19, 0LL, v22, v26, (char **)a6);
          if ( v11 >= 0 )
          {
            v24 = (char *)*a6;
            v28 = v22 + 1;
            v27 = (STRSAFE_LPWSTR)v24;
            v11 = StringCchPrintfExW((STRSAFE_LPWSTR)v24, v28, &v27, &v28, 0, pszDest, v9);
            if ( v11 < 0 || (v11 = StringCchCopyW((char *)v27, v28, a2), v11 < 0) )
            {
              CoTaskMemFree(*a6);
              *a6 = 0LL;
            }
          }
        }
        else
        {
          return (unsigned int)-2147467259;
        }
      }
    }
  }
  return (unsigned int)v11;
}
