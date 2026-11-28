/*
 * XREFs of WfpAleClassify @ 0x1C0081F8C
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C0010B30 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C00817F8 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0085684 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C00877E0 (WfpAlepAuthorizePromiscuousMode.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0088100 (WfpAlepReauthorizeOutboundConnection.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0011B30 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpTraceFilterEngineEnabled @ 0x1C008205C (WfpTraceFilterEngineEnabled.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     IndicateAleSuccessAudit @ 0x1C0158624 (IndicateAleSuccessAudit.c)
 */

__int64 __fastcall WfpAleClassify(unsigned __int16 *a1, __int64 a2, __int64 a3, char a4, _BYTE *a5, __int64 a6)
{
  __int64 v6; // rbx
  unsigned __int16 *v9; // r14
  int v10; // eax
  int v11; // eax
  int v13; // r8d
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
      goto LABEL_14;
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
      v13 = 259;
      goto LABEL_13;
    }
    if ( *(_DWORD *)a6 != 4097 )
      goto LABEL_5;
  }
  v13 = -1073741790;
LABEL_13:
  v14 = "WfpAleClassify";
LABEL_14:
  v15 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)v14, v13);
  v6 = v15;
  if ( v15 && (_DWORD)v15 != 259 )
  {
    WfpShimIndicateDiscardGeneral(*v9, (int)v9, a2, a3, 0, a6);
    goto LABEL_6;
  }
LABEL_5:
  v11 = WfpTraceFilterEngineEnabled(5LL);
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v11 == 0 ? 0x10 : 0) )
  {
    if ( a3 )
      v17 = *(_QWORD *)(a3 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v17 = *(_QWORD *)(a2 + 504);
    IndicateAleSuccessAudit(*v9, (_DWORD)v9, a2, *(_QWORD *)(a6 + 16), v17);
  }
LABEL_6:
  if ( v6 )
    WfpReportError(v6, (int)"WfpAleClassify");
  return v6;
}
