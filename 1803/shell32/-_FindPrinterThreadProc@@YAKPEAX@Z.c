/*
 * XREFs of ?_FindPrinterThreadProc@@YAKPEAX@Z @ 0x18048B5F0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z @ 0x18048B718 (-_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z.c)
 *     ?_GetPrintPropertyBag@@YAJPEBUFINDPRINTERINFO@@PEAPEAUIPropertyBag@@@Z @ 0x18048B754 (-_GetPrintPropertyBag@@YAJPEBUFINDPRINTERINFO@@PEAPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall _FindPrinterThreadProc(const struct FINDPRINTERINFO *a1)
{
  __int64 v2; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-68h] BYREF
  _DWORD v5[2]; // [rsp+40h] [rbp-58h] BYREF
  GUID v6; // [rsp+48h] [rbp-50h]
  GUID v7; // [rsp+60h] [rbp-38h]
  struct IPropertyBag *v8; // [rsp+78h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &ShellTask_SDSPatch_FindPrinterThread_Start);
  if ( CoCreateInstance(&CLSID_CommonQuery, 0LL, 1u, &GUID_ab50dec0_6f1d_11d0_a1c4_00aa00c16e65, &ppv) >= 0 )
  {
    memset_0(v5, 0, 0x40uLL);
    v5[0] = 64;
    v6 = CLSID_DsQuery;
    v5[1] = -2147483614;
    v7 = CLSID_DsFindPrinter;
    if ( (int)_GetPrintPropertyBag(a1, &v8) >= 0 )
      (*(void (__fastcall **)(LPVOID, _QWORD, _DWORD *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, v5, 0LL);
    if ( v8 )
      ((void (__fastcall *)(struct IPropertyBag *))v8->lpVtbl->Release)(v8);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  _FreeFindPrinterInfo(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, &ShellTask_SDSPatch_FindPrinterThread_Stop);
  return 0LL;
}
