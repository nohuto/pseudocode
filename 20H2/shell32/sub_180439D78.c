/*
 * XREFs of sub_180439D78 @ 0x180439D78
 * Callers:
 *     sub_1801EED50 @ 0x1801EED50 (sub_1801EED50.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 *     sub_1802FF530 @ 0x1802FF530 (sub_1802FF530.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802029D4 @ 0x1802029D4 (sub_1802029D4.c)
 *     sub_180438C44 @ 0x180438C44 (sub_180438C44.c)
 *     sub_180438FEC @ 0x180438FEC (sub_180438FEC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180439D78(HWND hWndParent, IUnknown *punk)
{
  int v4; // ebx
  IUnknown *punka; // [rsp+20h] [rbp-50h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-48h] BYREF
  LPARAM v8[6]; // [rsp+30h] [rbp-40h] BYREF

  if ( (int)sub_1802029D4(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              L"ColumnChooserDialog",
              (IID *)&stru_180604240,
              (LPVOID *)&punka) < 0 )
  {
    v4 = IUnknown_QueryService(punk, &guidService, &stru_1806000B0, &ppvOut);
    if ( v4 >= 0 )
    {
      sub_180438C44(v8, (__int64)ppvOut);
      v4 = sub_180438FEC((__int64)v8, hWndParent);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      LocalFree((HLOCAL)v8[3]);
      (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v8[0] + 16LL))(v8[0]);
    }
  }
  else
  {
    IUnknown_SetSite(punka, punk);
    v4 = ((__int64 (__fastcall *)(IUnknown *, HWND))punka->lpVtbl[1].QueryInterface)(punka, hWndParent);
    IUnknown_SetSite(punka, 0LL);
    ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
  }
  return (unsigned int)v4;
}
