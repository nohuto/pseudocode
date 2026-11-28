/*
 * XREFs of ?_FindPrinterThreadProc@@YAKPEAX@Z @ 0x180501260
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z @ 0x180501394 (-_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z.c)
 *     ?_GetPrintPropertyBag@@YAJPEBUFINDPRINTERINFO@@PEAPEAUIPropertyBag@@@Z @ 0x1805013F0 (-_GetPrintPropertyBag@@YAJPEBUFINDPRINTERINFO@@PEAPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall _FindPrinterThreadProc(const struct FINDPRINTERINFO *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  LPVOID ppv; // [rsp+30h] [rbp-68h] BYREF
  _DWORD v8[2]; // [rsp+40h] [rbp-58h] BYREF
  GUID v9; // [rsp+48h] [rbp-50h]
  GUID v10; // [rsp+60h] [rbp-38h]
  struct IPropertyBag *v11; // [rsp+78h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_SDSPatch_FindPrinterThread_Start, a3);
  if ( CoCreateInstance(&CLSID_CommonQuery, 0LL, 1u, &GUID_ab50dec0_6f1d_11d0_a1c4_00aa00c16e65, &ppv) >= 0 )
  {
    memset_0(v8, 0, 0x40uLL);
    v8[0] = 64;
    v9 = CLSID_DsQuery;
    v8[1] = -2147483614;
    v10 = CLSID_DsFindPrinter;
    if ( (int)_GetPrintPropertyBag(a1, &v11) >= 0 )
      (*(void (__fastcall **)(LPVOID, _QWORD, _DWORD *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, v8, 0LL);
    if ( v11 )
      ((void (__fastcall *)(struct IPropertyBag *))v11->lpVtbl->Release)(v11);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  _FreeFindPrinterInfo(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&ShellTask_SDSPatch_FindPrinterThread_Stop, v5);
  return 0LL;
}
