/*
 * XREFs of _ParsePrinterName @ 0x18000ECA8
 * Callers:
 *     ParsePrinterNameEx @ 0x18000EBCC (ParsePrinterNameEx.c)
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 *     SHObjectProperties @ 0x1801E65D0 (SHObjectProperties.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180096BA8 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToObject @ 0x1800A1180 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ParsePrinterName(__int64 a1, struct _ITEMIDLIST_ABSOLUTE **a2, __int64 a3)
{
  HRESULT v6; // ebx
  HRESULT v7; // esi
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-40h] BYREF
  void *ppv; // [rsp+50h] [rbp-38h] BYREF

  v6 = -2147024809;
  if ( a2 )
  {
    *a2 = 0LL;
    v6 = SHGetKnownFolderIDList(&FOLDERID_PrintersFolder, 0, 0LL, &ppidl);
    if ( v6 >= 0 )
    {
      v7 = CoInitializeEx(0LL, 6u);
      v6 = SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               a3,
               a1,
               0LL,
               &pv,
               0LL);
        if ( v6 >= 0 )
        {
          v6 = SHILCombine((const struct _ITEMIDLIST_ABSOLUTE *)ppidl, (const struct _ITEMIDLIST_RELATIVE *)pv, a2);
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree(ppidl);
      if ( v7 >= 0 )
        CoUninitialize();
    }
  }
  return (unsigned int)v6;
}
