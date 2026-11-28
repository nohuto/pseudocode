/*
 * XREFs of WfpAleClassify @ 0x1C0008CBC
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C00067A0 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0007B50 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0016494 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0091C28 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C00932D0 (WfpAlepAuthorizePromiscuousMode.c)
 *     WfpAlepAuthorizeAcceptOld @ 0x1C00A61F8 (WfpAlepAuthorizeAcceptOld.c)
 * Callees:
 *     WfpTraceFilterEngineEnabled @ 0x1C0008D8C (WfpTraceFilterEngineEnabled.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C002CAD0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     IndicateAleSuccessAudit @ 0x1C012B4F4 (IndicateAleSuccessAudit.c)
 */

__int64 __fastcall WfpAleClassify(unsigned __int16 *a1, __int64 a2, __int64 a3, char a4, _BYTE *a5, __int64 a6)
{
  __int64 v6; // rbx
  unsigned __int16 *v9; // r14
  unsigned int v10; // eax
  int v11; // eax
  __int64 v13; // r8
  const char *v14; // rdx
  __int64 v15; // rax
  void (__fastcall *v16)(unsigned __int16 *, _QWORD); // rax
  __int64 v17; // rax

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
      v13 = v10;
      v14 = "KfdClassify";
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
        v16 = (void (__fastcall *)(unsigned __int16 *, _QWORD))*((_QWORD *)a1 + 3);
        *((_BYTE *)a1 + 81) = 0;
        v16(a1, 0LL);
      }
      v13 = 259LL;
      goto LABEL_12;
    }
    if ( *(_DWORD *)a6 != 4097 )
      goto LABEL_6;
  }
  v13 = 3221225506LL;
LABEL_12:
  v14 = "WfpAleClassify";
LABEL_13:
  v15 = WfpReportSysErrorAsNtStatus(a1, v14, v13);
  v6 = v15;
  if ( v15 && (_DWORD)v15 != 259 )
  {
    WfpShimIndicateDiscardGeneral(*v9, (_DWORD)v9, a2, a3, 0, a6);
    goto LABEL_7;
  }
LABEL_6:
  v11 = WfpTraceFilterEngineEnabled(5LL);
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v11 == 0 ? 0x10 : 0) )
  {
    if ( a3 )
      v17 = *(_QWORD *)(a3 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v17 = *(_QWORD *)(a2 + 504);
    IndicateAleSuccessAudit(*v9, (_DWORD)v9, a2, *(_QWORD *)(a6 + 16), v17);
  }
LABEL_7:
  if ( v6 )
    WfpReportError(v6, "WfpAleClassify");
  return v6;
}
