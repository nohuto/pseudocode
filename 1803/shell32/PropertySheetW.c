/*
 * XREFs of PropertySheetW @ 0x1804B4A0C
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x180171D38 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     SHOpenPropSheetW @ 0x180237E00 (SHOpenPropSheetW.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x180290018 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?SetupAndRunPropertySheet@@YAII@Z @ 0x18041E9C0 (-SetupAndRunPropertySheet@@YAII@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800A6F54 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

INT_PTR __stdcall PropertySheetW(LPCPROPSHEETHEADERW a1)
{
  __int64 v1; // rax
  INT_PTR v2; // rbx
  ULONG_PTR Cookie; // [rsp+38h] [rbp+10h] BYREF

  v1 = qword_1805F9B58;
  v2 = 0LL;
  Cookie = 0LL;
  if ( qword_1805F9B58 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805F9B58, "PropertySheetW");
    v1 = qword_1805F9B58;
  }
  if ( v1 )
  {
    Cookie = 0LL;
    ActivateActCtx(0LL, &Cookie);
    v2 = ((__int64 (__fastcall *)(LPCPROPSHEETHEADERW))qword_1805F9B58)(a1);
    DeactivateActCtx(0, Cookie);
  }
  return v2;
}
