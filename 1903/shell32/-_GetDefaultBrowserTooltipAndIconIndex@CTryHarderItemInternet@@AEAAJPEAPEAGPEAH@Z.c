/*
 * XREFs of ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z @ 0x1802275A8
 * Callers:
 *     ?Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z @ 0x180220360 (-Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     Shell_GetCachedImageIndexW @ 0x18005E6B0 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     GetDefaultBrowserNameAndIconIndex @ 0x1804ED324 (GetDefaultBrowserNameAndIconIndex.c)
 */

__int64 __fastcall CTryHarderItemInternet::_GetDefaultBrowserTooltipAndIconIndex(
        CTryHarderItemInternet *this,
        char **a2,
        int *a3)
{
  unsigned __int64 v4; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-678h]
  LPVOID pv[2]; // [rsp+30h] [rbp-668h] BYREF
  WCHAR v15[264]; // [rsp+40h] [rbp-658h] BYREF
  WCHAR v16[264]; // [rsp+250h] [rbp-448h] BYREF
  WCHAR Buffer[264]; // [rsp+460h] [rbp-238h] BYREF

  v4 = -1LL;
  *a2 = 0LL;
  *a3 = -1;
  if ( (int)GetDefaultBrowserNameAndIconIndex(pv, a3) < 0 )
    goto LABEL_7;
  LoadStringW(g_hinst, 0x5B3Cu, Buffer, 260);
  v8 = StringCchPrintfW(v15, 260LL, Buffer, pv[0]);
  if ( v8 >= 0 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v15[v9] );
    v8 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v15, v9, v13, a2);
  }
  CoTaskMemFree(pv[0]);
  if ( v8 < 0 )
  {
LABEL_7:
    LoadStringW(g_hinst, 0x5B4Cu, v16, 260);
    do
      ++v4;
    while ( v16[v4] );
    v8 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, v16, v4, v13, a2);
    if ( v8 >= 0 )
      *a3 = Shell_GetCachedImageIndexW(L"shell32.dll", -14, 0);
  }
  return (unsigned int)v8;
}
