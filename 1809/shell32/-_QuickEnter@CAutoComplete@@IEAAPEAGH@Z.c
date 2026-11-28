/*
 * XREFs of ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x180375790
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800EF488 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180052578 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800AEF78 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3B90 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800F0A8C (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _alloca_probe @ 0x180122980 (_alloca_probe.c)
 */

PWSTR __fastcall CAutoComplete::_QuickEnter(CAutoComplete *this, int a2)
{
  PWSTR *v2; // rdi
  PWSTR v5; // rbx
  PWSTR v6; // rbx
  __int64 v7; // rbx
  PWSTR v8; // rax
  int v9; // r14d
  const WCHAR *v10; // rbp
  PWSTR v11; // rbx
  int v12; // eax
  WCHAR *v13; // rbx
  const WCHAR *v14; // rax
  const WCHAR *v15; // rsi
  __int64 v16; // rcx
  unsigned __int16 *v17; // rax
  __int64 v18; // rax
  unsigned __int16 *v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  char *v22; // rdx
  unsigned __int16 v23; // r9
  unsigned __int16 *v24; // rax
  char *v25; // r8
  PCWSTR pszSrch; // [rsp+30h] [rbp-1118h] BYREF
  WCHAR pszFirst[64]; // [rsp+40h] [rbp-1108h] BYREF
  unsigned __int16 v29[2088]; // [rsp+C0h] [rbp-1088h] BYREF

  v2 = (PWSTR *)((char *)this + 1152);
  if ( !*((_QWORD *)this + 144) )
    return *v2;
  memset_0(v29, 0, 0x1048uLL);
  if ( SHRegGetStringEx(HKEY_CURRENT_USER, (const unsigned __int16 *)this + 300, L"QuickComplete", 2u, pszFirst, 0x40u) < 0 )
    StringCchCopyW((char *)pszFirst, 64LL, (char *)this + 80);
  StrTrimW(*v2, L" ");
  if ( !StrStrIW(*v2, L"://") )
  {
    v5 = StrStrIW(pszFirst, L"://");
    if ( !v5
      || !StrChrIW(*v2, 0x2Eu)
      || (int)StringCchCopyNW((char *)v29, 2084LL, (char *)pszFirst, v5 - pszFirst + 3) < 0 )
    {
      v6 = StrStrIW(pszFirst, L"%s");
      if ( v6 )
      {
        v7 = v6 - pszFirst;
        if ( StrCmpNIW(pszFirst, *v2, v7) )
          StringCchCopyNW((char *)v29, 2084LL, (char *)pszFirst, (int)v7);
      }
    }
  }
  StringCchCatW(v29, 2084LL, (char *)*v2);
  v8 = StrStrIW(pszFirst, L"%s");
  v9 = 0;
  if ( v8 )
  {
    v10 = v8 + 2;
    v11 = StrStrIW(*v2, v8 + 2);
    if ( !v11 || v11[lstrlenW(v10)] && v11[lstrlenW(v10)] != 92 && v11[lstrlenW(v10)] != 47 )
    {
      pszSrch = 0LL;
      v12 = SHRegAllocData(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Internet Explorer\\Toolbar\\QuickComplete",
              L"ShiftQuickCompleteSuffix",
              2u,
              (void **)&pszSrch);
      v13 = (WCHAR *)pszSrch;
      if ( v12 < 0
        || (v14 = StrStrIW(*v2, pszSrch), (v15 = v14) == 0LL)
        || v14[lstrlenW(v14)] && v15[lstrlenW(v15)] != 92 && v15[lstrlenW(v15)] != 47 )
      {
        if ( a2 && v13 )
        {
          v16 = 2084LL;
          v17 = v29;
          do
          {
            if ( !*v17 )
              break;
            ++v17;
            --v16;
          }
          while ( v16 );
          v18 = 2084 - v16;
          if ( v16 )
          {
            v19 = &v29[v18];
            v20 = 2084 - v18;
            if ( v18 != 2084 )
            {
              v21 = 2147483646LL;
              v22 = (char *)((char *)L"." - (char *)v19);
              do
              {
                if ( !v21 )
                  break;
                v23 = *(unsigned __int16 *)((char *)v19 + (_QWORD)v22);
                if ( !v23 )
                  break;
                *v19 = v23;
                --v21;
                ++v19;
                --v20;
              }
              while ( v20 );
            }
            v24 = v19 - 1;
            if ( v20 )
              v24 = v19;
            *v24 = 0;
          }
          v25 = (char *)v13;
        }
        else
        {
          v25 = (char *)v10;
        }
        StringCchCatW(v29, 2084LL, v25);
      }
      CoTaskMemFree(v13);
    }
  }
  if ( v29[0] )
  {
    SetStr(v2, (char *)v29);
    if ( *v2 )
      v9 = lstrlenW(*v2) + 1;
    *((_DWORD *)this + 290) = v9;
  }
  return *v2;
}
