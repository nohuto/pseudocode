/*
 * XREFs of GetTypeInfoFromLibId @ 0x1801105C0
 * Callers:
 *     ?GetIDsOfNames@CImpIDispatch@@IEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180110470 (-GetIDsOfNames@CImpIDispatch@@IEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18011071C (-Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?GetTypeInfo@CImpIDispatch@@IEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180110B60 (-GetTypeInfo@CImpIDispatch@@IEAAJIKPEAPEAUITypeInfo@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180049DB0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetTypeInfoFromLibId(__int16 a1, const GUID *a2, WORD a3, WORD a4, __int64 a5, _QWORD *a6)
{
  WORD v6; // si
  __int64 v8; // rax
  HRESULT v9; // ebx
  int v11; // edi
  ITypeLib *pptlib; // [rsp+30h] [rbp-278h] BYREF
  unsigned __int16 v13[12]; // [rsp+38h] [rbp-270h] BYREF
  WCHAR Filename[264]; // [rsp+50h] [rbp-258h] BYREF

  v6 = a3;
  *a6 = 0LL;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v8 )
  {
    v9 = LoadRegTypeLib(a2, a3, a4, a1 & 0x3FF, &pptlib);
    v6 = 0;
  }
  else
  {
    pptlib = 0LL;
    v9 = -2147467259;
  }
  if ( v9 >= 0 )
    goto LABEL_6;
  if ( g_hinst
    && GetModuleFileNameW(g_hinst, Filename, 0x104u) - 1 <= 0x102
    && (!v6
     || (int)StringCchPrintfW(v13, 10LL, L"\\%d", v6) >= 0 && (int)StringCchCatW(Filename, 260LL, (char *)v13) >= 0) )
  {
    v11 = a1 & 0x3FF;
    if ( !v11 || v11 == 9 )
      v9 = LoadTypeLib(Filename, &pptlib);
  }
  if ( v9 >= 0 )
  {
LABEL_6:
    v9 = ((__int64 (__fastcall *)(ITypeLib *, __int64, _QWORD *))pptlib->lpVtbl[2].QueryInterface)(pptlib, a5, a6);
    ((void (__fastcall *)(ITypeLib *))pptlib->lpVtbl->Release)(pptlib);
  }
  return (unsigned int)v9;
}
