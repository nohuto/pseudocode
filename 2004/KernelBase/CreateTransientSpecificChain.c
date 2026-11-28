/*
 * XREFs of CreateTransientSpecificChain @ 0x1800D1CD4
 * Callers:
 *     CreateTransientLocales @ 0x18000FB68 (CreateTransientLocales.c)
 * Callees:
 *     RemoveScriptFromLocaleName @ 0x18001A40C (RemoveScriptFromLocaleName.c)
 *     StringCchCopyExW @ 0x18001A610 (StringCchCopyExW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800265C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetWindowsLocaleDataByName @ 0x180035990 (GetWindowsLocaleDataByName.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180044860 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     CreateTransientParentChain @ 0x1800D1C88 (CreateTransientParentChain.c)
 *     TestNameForScriptAndRegion @ 0x1800D2340 (TestNameForScriptAndRegion.c)
 */

__int64 __fastcall CreateTransientSpecificChain(int a1, unsigned __int16 *a2)
{
  unsigned __int16 *v3; // rcx
  __int64 WindowsLocaleDataByName; // rax
  __int64 v5; // rsi
  __int64 result; // rax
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
  size_t *v21; // [rsp+20h] [rbp-99h]
  DWORD v22; // [rsp+28h] [rbp-91h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-89h] BYREF
  int v24; // [rsp+38h] [rbp-81h] BYREF
  wchar_t pszDest[88]; // [rsp+40h] [rbp-79h] BYREF

  g_lcidTransientRoot = a1;
  g_pszTransientRoot = (__int64)a2;
  g_pszTransientSpecific = (__int64)a2;
  TestNameForScriptAndRegion(a2, &ppszDestEnd, &v24);
  v3 = a2;
  if ( v24 )
    goto LABEL_43;
  WindowsLocaleDataByName = GetWindowsLocaleDataByName(a2, 0LL);
  if ( WindowsLocaleDataByName )
  {
    v3 = (unsigned __int16 *)(qword_18028D220 + 2 + 2LL * *(unsigned int *)(WindowsLocaleDataByName + 292));
    g_pszTransientSpecific = (__int64)v3;
    g_pszTransientRoot = (__int64)v3;
LABEL_43:
    result = CreateTransientParentChain(v3);
    goto LABEL_44;
  }
  if ( (_DWORD)ppszDestEnd
    && (ppszDestEnd = 0LL, StringCchCopyExW(pszDest, 0x55uLL, a2, &ppszDestEnd, v21, v22) >= 0)
    && (RemoveScriptFromLocaleName((char *)pszDest, (unsigned __int64)ppszDestEnd),
        (v5 = GetWindowsLocaleDataByName(pszDest, 0LL)) != 0) )
  {
    result = StringCchCopyW((char *)pszDest, 85LL, (char *)a2);
    if ( (int)result >= 0 )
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
      result = v7 ? 85 - v7 : 0LL;
      if ( v7 )
      {
        v9 = &pszDest[result];
        v10 = 85 - result;
        if ( result != 85 )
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
        result = (__int64)(v9 - 1);
        if ( v10 )
          result = (__int64)v9;
        *(_WORD *)result = 0;
        if ( v10 )
        {
          result = StringCchCatW(pszDest, 85LL, (char *)(qword_18028D220 + 2 + 2LL * *(unsigned int *)(v5 + 156)));
          if ( (int)result >= 0 )
          {
            g_pszTransientSpecific = (__int64)pszDest;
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
    result = StringCchCopyW((char *)pszDest, 85LL, (char *)a2);
    if ( (int)result >= 0 )
    {
      result = 85LL;
      v14 = pszDest;
      do
      {
        if ( !*v14 )
          break;
        ++v14;
        --result;
      }
      while ( result );
      v15 = result ? 85 - result : 0LL;
      if ( result )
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
        result = (__int64)(v16 - 1);
        if ( v17 )
          result = (__int64)v16;
        *(_WORD *)result = 0;
        if ( v17 )
        {
          g_pszTransientSpecific = (__int64)pszDest;
          goto LABEL_42;
        }
      }
    }
  }
LABEL_44:
  g_lcidTransientRoot = 4096;
  g_pszTransientRoot = 0LL;
  g_pszTransientSpecific = 0LL;
  return result;
}
