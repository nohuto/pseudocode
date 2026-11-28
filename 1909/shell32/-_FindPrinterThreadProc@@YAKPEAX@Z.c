/*
 * XREFs of ?_FindPrinterThreadProc@@YAKPEAX@Z @ 0x1805029F0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z @ 0x180502B20 (-_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z.c)
 *     ?_GetPrintPropertyBag@@YAJPEBUFINDPRINTERINFO@@PEAPEAUIPropertyBag@@@Z @ 0x180502B7C (-_GetPrintPropertyBag@@YAJPEBUFINDPRINTERINFO@@PEAPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall _FindPrinterThreadProc(const struct FINDPRINTERINFO *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  LPVOID ppv; // [rsp+30h] [rbp-9h] BYREF
  _DWORD v8[2]; // [rsp+40h] [rbp+7h] BYREF
  GUID v9; // [rsp+48h] [rbp+Fh]
  __int64 v10; // [rsp+58h] [rbp+1Fh]
  GUID v11; // [rsp+60h] [rbp+27h]
  __int128 v12; // [rsp+70h] [rbp+37h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &ShellTask_SDSPatch_FindPrinterThread_Start, a3);
  if ( CoCreateInstance(&CLSID_CommonQuery, 0LL, 1u, &GUID_ab50dec0_6f1d_11d0_a1c4_00aa00c16e65, &ppv) >= 0 )
  {
    v10 = 0LL;
    v8[0] = 64;
    v12 = 0LL;
    v8[1] = -2147483614;
    v11 = CLSID_DsFindPrinter;
    v9 = CLSID_DsQuery;
    if ( (int)_GetPrintPropertyBag(a1, (struct IPropertyBag **)&v12 + 1) >= 0 )
      (*(void (__fastcall **)(LPVOID, _QWORD, _DWORD *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, v8, 0LL);
    if ( *((_QWORD *)&v12 + 1) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v12 + 1) + 16LL))(*((_QWORD *)&v12 + 1));
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  _FreeFindPrinterInfo(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, &ShellTask_SDSPatch_FindPrinterThread_Stop, v5);
  return 0LL;
}
