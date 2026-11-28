/*
 * XREFs of PropertySheetW @ 0x18055A6F8
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801D63E0 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     SHOpenPropSheetW @ 0x1802B7E80 (SHOpenPropSheetW.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x180322530 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?SetupAndRunPropertySheet@@YAII@Z @ 0x1804B7354 (-SetupAndRunPropertySheet@@YAII@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CAAC8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

INT_PTR __stdcall PropertySheetW(LPCPROPSHEETHEADERW a1)
{
  __int64 v1; // rax
  INT_PTR v2; // rbx
  ULONG_PTR Cookie; // [rsp+38h] [rbp+10h] BYREF

  v1 = qword_1806D5BB0;
  v2 = 0LL;
  if ( qword_1806D5BB0 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806D5BB0, "PropertySheetW");
    v1 = qword_1806D5BB0;
  }
  if ( v1 )
  {
    Cookie = 0LL;
    ActivateActCtx(0LL, &Cookie);
    v2 = ((__int64 (__fastcall *)(LPCPROPSHEETHEADERW))qword_1806D5BB0)(a1);
    DeactivateActCtx(0, Cookie);
  }
  return v2;
}
