/*
 * XREFs of WfpAleClassify @ 0x1C0045A68
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C000D340 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C00439F0 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0044CF0 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C008AD78 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C008C380 (WfpAlepAuthorizePromiscuousMode.c)
 *     WfpAlepAuthorizeAcceptOld @ 0x1C009EEFC (WfpAlepAuthorizeAcceptOld.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0020920 (WfpShimIndicateDiscardGeneral.c)
 *     WfpTraceFilterEngineEnabled @ 0x1C0045B38 (WfpTraceFilterEngineEnabled.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     IndicateAleSuccessAudit @ 0x1C012AA28 (IndicateAleSuccessAudit.c)
 */

__int64 __fastcall WfpAleClassify(unsigned __int16 *a1, __int64 a2, __int64 a3, char a4, _BYTE *a5, __int64 a6)
{
  __int64 v6; // rbx
  unsigned __int16 *v9; // r14
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  __int64 v15; // r8
  const char *v16; // rdx
  __int64 v17; // rax
  void (__fastcall *v18)(unsigned __int16 *, _QWORD); // rax
  __int64 v19; // rax

  v6 = 0LL;
  v9 = a1;
  if ( a4 )
  {
    *(_DWORD *)a6 = 4097;
  }
  else
  {
    v10 = KfdClassify(*a1, a1, a2, a3, 0LL, a6);
    if ( v10 )
    {
      v15 = v10;
      v16 = "KfdClassify";
      goto LABEL_13;
    }
    a1 = *(unsigned __int16 **)(a2 + 104);
    if ( a1 && *((_BYTE *)a1 + 81) )
    {
      if ( a5 )
        *a5 = 1;
      if ( !*((_DWORD *)a1 + 2) )
        a1 = (unsigned __int16 *)*((_QWORD *)a1 + 42);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 21, 0xFFFFFFFF) == 1 )
      {
        v18 = (void (__fastcall *)(unsigned __int16 *, _QWORD))*((_QWORD *)a1 + 3);
        *((_BYTE *)a1 + 81) = 0;
        v18(a1, 0LL);
      }
      v15 = 259LL;
      goto LABEL_12;
    }
    if ( *(_DWORD *)a6 != 4097 )
      goto LABEL_6;
  }
  v15 = 3221225506LL;
LABEL_12:
  v16 = "WfpAleClassify";
LABEL_13:
  v17 = WfpReportSysErrorAsNtStatus(a1, v16, v15);
  v6 = v17;
  if ( v17 && (_DWORD)v17 != 259 )
  {
    WfpShimIndicateDiscardGeneral(*v9, v9, a2, a3, 0, a6);
    goto LABEL_7;
  }
LABEL_6:
  v13 = WfpTraceFilterEngineEnabled(5LL, v11, v12);
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v13 == 0 ? 0x10 : 0) )
  {
    if ( a3 )
      v19 = *(_QWORD *)(a3 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v19 = *(_QWORD *)(a2 + 504);
    IndicateAleSuccessAudit(*v9, (_DWORD)v9, a2, *(_QWORD *)(a6 + 16), v19);
  }
LABEL_7:
  if ( v6 )
    WfpReportError(v6, "WfpAleClassify");
  return v6;
}
