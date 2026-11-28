/*
 * XREFs of sub_18001C974 @ 0x18001C974
 * Callers:
 *     SHELL32_Printjob_GetPidl_0 @ 0x18001C8D8 (SHELL32_Printjob_GetPidl_0.c)
 *     SHELL32_212 @ 0x1801DB070 (SHELL32_212.c)
 *     SHELL32_205 @ 0x1801DB3A0 (SHELL32_205.c)
 *     SHELL32_213 @ 0x1801DB4E0 (SHELL32_213.c)
 *     SHInvokePrinterCommandW @ 0x1801DB710 (SHInvokePrinterCommandW.c)
 * Callees:
 *     sub_18001CA54 @ 0x18001CA54 (sub_18001CA54.c)
 *     SHELL32_Printers_CreateBindInfo_0 @ 0x18001CBC0 (SHELL32_Printers_CreateBindInfo_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001C974(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  HRESULT v6; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-28h] BYREF
  void *v9; // [rsp+38h] [rbp-20h] BYREF

  v6 = SHELL32_Printers_CreateBindInfo_0((int)&v9, a4, 1, 0, &v9);
  if ( v6 >= 0 )
  {
    v6 = CreateBindCtx(0, &ppbc);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))ppbc->lpVtbl->RegisterObjectParam)(
             ppbc,
             L"PrintersBindInfo",
             v9);
      if ( v6 >= 0 )
        v6 = sub_18001CA54(a1, a2, ppbc);
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
