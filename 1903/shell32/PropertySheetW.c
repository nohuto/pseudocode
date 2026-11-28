/*
 * XREFs of PropertySheetW @ 0x1805307E4
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801B7F94 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     SHOpenPropSheetW @ 0x180288250 (SHOpenPropSheetW.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1802F0C5C (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?SetupAndRunPropertySheet@@YAII@Z @ 0x180490900 (-SetupAndRunPropertySheet@@YAII@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18007E270 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

INT_PTR __stdcall PropertySheetW(LPCPROPSHEETHEADERW a1)
{
  __int64 v1; // rax
  INT_PTR v2; // rbx
  ULONG_PTR Cookie; // [rsp+38h] [rbp+10h] BYREF

  v1 = qword_18067BDD8;
  v2 = 0LL;
  if ( qword_18067BDD8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18067BDD8, "PropertySheetW");
    v1 = qword_18067BDD8;
  }
  if ( v1 )
  {
    Cookie = 0LL;
    ActivateActCtx(0LL, &Cookie);
    v2 = ((__int64 (__fastcall *)(LPCPROPSHEETHEADERW))qword_18067BDD8)(a1);
    DeactivateActCtx(0, Cookie);
  }
  return v2;
}
