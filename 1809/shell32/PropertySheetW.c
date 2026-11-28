/*
 * XREFs of PropertySheetW @ 0x18052E71C
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801B5A1C (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     SHOpenPropSheetW @ 0x1802810A0 (SHOpenPropSheetW.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1802EB110 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?SetupAndRunPropertySheet@@YAII@Z @ 0x18048EBF0 (-SetupAndRunPropertySheet@@YAII@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008A188 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

INT_PTR __stdcall PropertySheetW(LPCPROPSHEETHEADERW a1)
{
  __int64 v1; // rax
  INT_PTR v2; // rbx
  ULONG_PTR Cookie; // [rsp+38h] [rbp+10h] BYREF

  v1 = qword_180678AF0;
  v2 = 0LL;
  Cookie = 0LL;
  if ( qword_180678AF0 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180678AF0, "PropertySheetW");
    v1 = qword_180678AF0;
  }
  if ( v1 )
  {
    Cookie = 0LL;
    ActivateActCtx(0LL, &Cookie);
    v2 = ((__int64 (__fastcall *)(LPCPROPSHEETHEADERW))qword_180678AF0)(a1);
    DeactivateActCtx(0, Cookie);
  }
  return v2;
}
