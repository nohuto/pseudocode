/*
 * XREFs of ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x140051824
 * Callers:
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140021878 (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026990 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x140043500 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400509E0 (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiReportResult @ 0x14006B540 (WluiReportResult.c)
 */

__int64 __fastcall ReportResult(__int64 a1, int a2, int a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rdi
  __int64 v11; // rbx
  __int64 v12; // rbp
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-258h] BYREF

  LODWORD(v5) = 0;
  *a5 = 0;
  if ( (unsigned int)IsNoLogonUIMode((struct _WLSM_GLOBAL_CONTEXT *)a1) )
    return 0LL;
  if ( a3 )
    v11 = *(_QWORD *)(a1 + 32);
  else
    v11 = *(_QWORD *)(a1 + 24);
  v12 = 0LL;
  memset_0(v13, 0, 0x208uLL);
  if ( v11 )
  {
    CUser::GetUserSidString((PSID *)v11, v13);
    v5 = *(_QWORD *)(v11 + 96);
    v12 = *(_QWORD *)(v11 + 112);
  }
  return WluiReportResult(a2, *(_DWORD *)(a1 + 44), *(_DWORD *)(a1 + 48), v5, v12, (__int64)v13, a4, (__int64)a5);
}
