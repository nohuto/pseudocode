/*
 * XREFs of ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x1802B7704
 * Callers:
 *     Printer_AddPrinterPropPages @ 0x1801DA0D0 (Printer_AddPrinterPropPages.c)
 *     SHOpenPropSheetW @ 0x1802B7E80 (SHOpenPropSheetW.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     DCA_SHExtCoCreateInstance @ 0x18050EBC8 (DCA_SHExtCoCreateInstance.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DCA_AppendClassSheetInfo(
        struct _DCA *a1,
        HKEY a2,
        struct _PROPSHEETHEADERW_V2 *a3,
        struct IDataObject *a4)
{
  unsigned int v8; // edi
  int i; // ebx
  UINT nPages; // ebp
  int v11; // eax
  unsigned int v12; // eax
  __int64 v14; // [rsp+30h] [rbp-58h] BYREF
  __int64 v15; // [rsp+38h] [rbp-50h] BYREF

  v8 = -1;
  for ( i = 0; i < *(_DWORD *)a1; ++i )
  {
    v14 = 0LL;
    if ( !(unsigned int)DCA_SHExtCoCreateInstance(
                          (_DWORD)a1,
                          i,
                          (_DWORD)a3,
                          (unsigned int)&GUID_000214e9_0000_0000_c000_000000000046,
                          (__int64)&v14) )
    {
      v15 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
             v14,
             &GUID_000214e8_0000_0000_c000_000000000046,
             &v15) >= 0
        && (*(int (__fastcall **)(__int64, _QWORD, struct IDataObject *, HKEY))(*(_QWORD *)v15 + 24LL))(
             v15,
             0LL,
             a4,
             a2) >= 0 )
      {
        nPages = a3->nPages;
        v11 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64), struct _PROPSHEETHEADERW_V2 *))(*(_QWORD *)v14 + 24LL))(
                v14,
                lambda_4f1c161cc141d98d31e20066b0cd2187_::_lambda_invoker_cdecl_,
                a3);
        if ( v11 >= 1 )
        {
          v12 = (__int16)v11 - 1;
          if ( v12 < a3->nPages - nPages )
            v8 = v12 + nPages;
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v15);
    }
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v8;
}
