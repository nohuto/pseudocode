/*
 * XREFs of ?Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z @ 0x18021F8F0
 * Callers:
 *     CreateTryHarderItemInternet @ 0x1802275C0 (CreateTryHarderItemInternet.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008E2B8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z @ 0x180226B38 (-_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z.c)
 *     ?Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804E80C0 (-Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CTryHarderItemInternet::Init(__int64 a1, __int64 a2, const unsigned __int16 *a3, WCHAR *a4)
{
  unsigned int v5; // ebp
  unsigned __int64 v7; // r9
  int DefaultBrowserTooltipAndIconIndex; // edi
  CTryHarderItemInternet *v9; // rcx
  WCHAR *v10; // rax
  WCHAR *v11; // r9
  void *v12; // rbx
  int v14; // [rsp+40h] [rbp-468h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-460h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-458h] BYREF
  WCHAR v17[264]; // [rsp+260h] [rbp-248h] BYREF

  v5 = a2;
  if ( !a3 )
    goto LABEL_12;
  v7 = -1LL;
  do
    ++v7;
  while ( a3[v7] );
  DefaultBrowserTooltipAndIconIndex = _AllocStringWorker<CTLocalAllocPolicy>(
                                        a1,
                                        a2,
                                        a3,
                                        v7,
                                        1LL,
                                        (STRSAFE_LPWSTR *)(a1 + 72));
  if ( DefaultBrowserTooltipAndIconIndex >= 0 )
  {
LABEL_12:
    LoadStringW(g_hinst, 0x5B3Bu, Buffer, 260);
    DefaultBrowserTooltipAndIconIndex = CTryHarderItemInternet::_GetDefaultBrowserTooltipAndIconIndex(
                                          v9,
                                          (unsigned __int16 **)&pv,
                                          &v14);
    if ( DefaultBrowserTooltipAndIconIndex >= 0 )
    {
      LoadStringW(g_hinst, 0x5B3Cu, v17, 260);
      v10 = Buffer;
      v11 = Buffer;
      if ( a4 )
      {
        v10 = a4;
        v11 = a4;
      }
      v12 = pv;
      DefaultBrowserTooltipAndIconIndex = CTryHarderItem::Init(a1, v5, (unsigned int)v14, v11, v10, pv, 0LL);
      CoTaskMemFree(v12);
    }
  }
  return (unsigned int)DefaultBrowserTooltipAndIconIndex;
}
