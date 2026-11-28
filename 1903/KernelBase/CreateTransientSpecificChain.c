/*
 * XREFs of CreateTransientSpecificChain @ 0x1800CA938
 * Callers:
 *     CreateTransientLocales @ 0x18001AA28 (CreateTransientLocales.c)
 * Callees:
 *     StringCchCopyExW @ 0x1800183F8 (StringCchCopyExW.c)
 *     RemoveScriptFromLocaleName @ 0x1800184BC (RemoveScriptFromLocaleName.c)
 *     GetWindowsLocaleDataByName @ 0x180018658 (GetWindowsLocaleDataByName.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001CE60 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     StringCchCopyW @ 0x180037160 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     CreateTransientParentChain @ 0x1800CA8EC (CreateTransientParentChain.c)
 *     TestNameForScriptAndRegion @ 0x1800CAFE8 (TestNameForScriptAndRegion.c)
 */

int __fastcall CreateTransientSpecificChain(int a1, wchar_t *a2)
{
  wchar_t *v3; // rcx
  __int64 WindowsLocaleDataByName; // rax
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rcx
  wchar_t *v8; // rdx
  wchar_t *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  char *v12; // r9
  wchar_t v13; // ax
  wchar_t *v14; // rcx
  __int64 v15; // rdx
  wchar_t *v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rax
  char *v19; // r8
  wchar_t v20; // dx
  size_t *v22; // [rsp+20h] [rbp-99h]
  DWORD v23; // [rsp+28h] [rbp-91h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-89h] BYREF
  int v25; // [rsp+38h] [rbp-81h] BYREF
  wchar_t pszDest[88]; // [rsp+40h] [rbp-79h] BYREF

  g_lcidTransientRoot = a1;
  g_pszTransientRoot = (__int64)a2;
  g_pszTransientSpecific = a2;
  TestNameForScriptAndRegion(a2, &ppszDestEnd, &v25);
  v3 = a2;
  if ( v25 )
    goto LABEL_43;
  WindowsLocaleDataByName = GetWindowsLocaleDataByName(a2, 0LL);
  if ( WindowsLocaleDataByName )
  {
    v3 = (wchar_t *)(qword_18026D220 + 2 + 2LL * *(unsigned int *)(WindowsLocaleDataByName + 292));
    g_pszTransientSpecific = v3;
    g_pszTransientRoot = (__int64)v3;
LABEL_43:
    LODWORD(v6) = CreateTransientParentChain(v3);
    goto LABEL_44;
  }
  if ( (_DWORD)ppszDestEnd
    && (ppszDestEnd = 0LL, StringCchCopyExW(pszDest, 0x55uLL, a2, &ppszDestEnd, v22, v23) >= 0)
    && (RemoveScriptFromLocaleName((char *)pszDest, (unsigned __int64)ppszDestEnd),
        (v5 = GetWindowsLocaleDataByName(pszDest, 0LL)) != 0) )
  {
    LODWORD(v6) = StringCchCopyW(pszDest, 0x55uLL, a2);
    if ( (int)v6 >= 0 )
    {
      v7 = 85LL;
      v8 = pszDest;
      do
      {
        if ( !*v8 )
          break;
        ++v8;
        --v7;
      }
      while ( v7 );
      v6 = v7 ? 85 - v7 : 0LL;
      if ( v7 )
      {
        v9 = &pszDest[v6];
        v10 = 85 - v6;
        if ( v6 != 85 )
        {
          v11 = 2147483646LL;
          v12 = (char *)((char *)L"-" - (char *)v9);
          do
          {
            if ( !v11 )
              break;
            v13 = *(wchar_t *)((char *)v9 + (_QWORD)v12);
            if ( !v13 )
              break;
            *v9 = v13;
            --v11;
            ++v9;
            --v10;
          }
          while ( v10 );
        }
        v6 = (__int64)(v9 - 1);
        if ( v10 )
          v6 = (__int64)v9;
        *(_WORD *)v6 = 0;
        if ( v10 )
        {
          LODWORD(v6) = StringCchCatW(pszDest, 85LL, (char *)(qword_18026D220 + 2 + 2LL * *(unsigned int *)(v5 + 156)));
          if ( (int)v6 >= 0 )
          {
            g_pszTransientSpecific = pszDest;
            g_pszTransientRoot = (__int64)pszDest;
LABEL_42:
            v3 = pszDest;
            goto LABEL_43;
          }
        }
      }
    }
  }
  else
  {
    LODWORD(v6) = StringCchCopyW(pszDest, 0x55uLL, a2);
    if ( (int)v6 >= 0 )
    {
      v6 = 85LL;
      v14 = pszDest;
      do
      {
        if ( !*v14 )
          break;
        ++v14;
        --v6;
      }
      while ( v6 );
      v15 = v6 ? 85 - v6 : 0LL;
      if ( v6 )
      {
        v16 = &pszDest[v15];
        v17 = 85 - v15;
        if ( 85 != v15 )
        {
          v18 = 2147483646LL;
          v19 = (char *)((char *)L"-001" - (char *)v16);
          do
          {
            if ( !v18 )
              break;
            v20 = *(wchar_t *)((char *)v16 + (_QWORD)v19);
            if ( !v20 )
              break;
            *v16 = v20;
            --v18;
            ++v16;
            --v17;
          }
          while ( v17 );
        }
        v6 = (__int64)(v16 - 1);
        if ( v17 )
          v6 = (__int64)v16;
        *(_WORD *)v6 = 0;
        if ( v17 )
        {
          g_pszTransientSpecific = pszDest;
          goto LABEL_42;
        }
      }
    }
  }
LABEL_44:
  g_lcidTransientRoot = 4096;
  g_pszTransientRoot = 0LL;
  g_pszTransientSpecific = 0LL;
  return v6;
}
