/*
 * XREFs of ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x1804E9C84
 * Callers:
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1804E8120 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z @ 0x1804E94A8 (-_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z @ 0x1804E95FC (-_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180049DB0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180057640 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Str_SetPtrW @ 0x180099830 (Str_SetPtrW.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A52A0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SHWNetGetConnection@@YAKPEBGPEAGPEAK@Z @ 0x180267C1C (-SHWNetGetConnection@@YAKPEBGPEAGPEAK@Z.c)
 *     ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z @ 0x1804E71CC (-GetWallpaperWithPath@@YAHPEBGPEAGH@Z.c)
 *     ?IsValidBitmapWallpaperType@@YAHPEBG@Z @ 0x1804E72B0 (-IsValidBitmapWallpaperType@@YAHPEBG@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_SetNewWallpaper(LPWSTR *this, char *a2)
{
  unsigned __int64 v2; // r15
  char *v5; // rsi
  unsigned __int16 *v6; // rbx
  unsigned __int64 v7; // r9
  int v8; // eax
  int v9; // edi
  __int64 v10; // r14
  unsigned int v11; // r14d
  __int16 v12; // ax
  DWORD Connection; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  const WCHAR *v21; // rdx
  LPWSTR *v22; // rcx
  const WCHAR *v23; // rdx
  HLOCAL v25; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-28h] BYREF
  _BYTE LocalName[16]; // [rsp+40h] [rbp-20h] BYREF

  v2 = -1LL;
  hMem = 0LL;
  v25 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&a2[2 * v7] );
    v8 = _AllocStringWorker<CTLocalAllocPolicy>((__int64)this, (__int64)a2, a2, v7, 1LL, (wchar_t **)&hMem);
    v5 = (char *)hMem;
    v9 = v8;
  }
  else
  {
    v9 = -2147024809;
  }
  if ( v9 < 0 )
    goto LABEL_36;
  v10 = -1LL;
  do
    ++v10;
  while ( *(_WORD *)&v5[2 * v10] );
  wcscpy((wchar_t *)LocalName, L"Ą");
  v11 = v10 + 1;
  v9 = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)this, 64, 0x104uLL, &v25);
  if ( v9 < 0 )
    goto LABEL_35;
  v6 = (unsigned __int16 *)v25;
  if ( *((_WORD *)v5 + 1) == 58 )
  {
    v12 = *(_WORD *)v5;
    wcscpy((wchar_t *)&LocalName[6], L":");
    *(_WORD *)&LocalName[4] = v12;
    Connection = SHWNetGetConnection((LPCWSTR)&LocalName[4], (LPWSTR)v25, (LPDWORD)LocalName);
    if ( Connection != 234 )
    {
LABEL_14:
      if ( !Connection && *v6 == 92 && v6[1] == 92 )
      {
        StringCchCatW(v6, *(unsigned int *)LocalName, v5 + 4);
        if ( (int)StringCchCopyW(v5, v11, (char *)v6) < 0 )
        {
          LocalFree(v5);
          do
            ++v2;
          while ( v6[v2] );
          v17 = _AllocStringWorker<CTLocalAllocPolicy>(v16, v15, (char *)v6, v2, 1LL, (wchar_t **)&hMem);
          v5 = (char *)hMem;
          v9 = v17;
          if ( v17 < 0 )
            goto LABEL_36;
        }
      }
      goto LABEL_21;
    }
    *(_DWORD *)LocalName += v11;
    v9 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v14, 64, *(unsigned int *)LocalName, &v25);
    if ( v9 >= 0 )
    {
      v6 = (unsigned __int16 *)v25;
      Connection = SHWNetGetConnection((LPCWSTR)&LocalName[4], (LPWSTR)v25, (LPDWORD)LocalName);
      goto LABEL_14;
    }
LABEL_35:
    v6 = (unsigned __int16 *)v25;
    goto LABEL_36;
  }
LABEL_21:
  v18 = (*(__int64 (__fastcall **)(struct IActiveDesktop *, unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                               + 32LL))(
          g_pActiveDesk,
          v6,
          *(unsigned int *)LocalName,
          0LL);
  v9 = v18;
  if ( v18 >= 0 )
  {
    if ( v18 != 458986 )
      goto LABEL_39;
    LocalFree(v6);
    wcscpy((wchar_t *)LocalName, L"ࠤ");
    v20 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v19, 64, 0x824uLL, &v25);
    v6 = (unsigned __int16 *)v25;
    v9 = v20;
    if ( v20 >= 0 )
      v9 = (*(__int64 (__fastcall **)(struct IActiveDesktop *, HLOCAL, _QWORD, _QWORD))(*(_QWORD *)g_pActiveDesk + 32LL))(
             g_pActiveDesk,
             v25,
             *(unsigned int *)LocalName,
             0LL);
    if ( !v9 )
    {
LABEL_39:
      if ( StrCmpICW(v6, (LPCWSTR)v5) )
      {
        if ( (unsigned int)IsValidBitmapWallpaperType((const unsigned __int16 *)a2) )
          v21 = 0LL;
        else
          v21 = (const WCHAR *)a2;
        g_pfn_Str_SetPtrW(this + 685, v21);
        v9 = (*(__int64 (__fastcall **)(struct IActiveDesktop *, char *, _QWORD))(*(_QWORD *)g_pActiveDesk + 40LL))(
               g_pActiveDesk,
               v5,
               0LL);
      }
      GetWallpaperWithPath(v5, (char *)v6, *(int *)LocalName);
      v22 = this + 688;
      v23 = v6;
      if ( this[685] )
        v23 = this[685];
      if ( !*v22 )
        g_pfn_Str_SetPtrW(v22, v23);
    }
  }
LABEL_36:
  LocalFree(v5);
  LocalFree(v6);
  return (unsigned int)v9;
}
