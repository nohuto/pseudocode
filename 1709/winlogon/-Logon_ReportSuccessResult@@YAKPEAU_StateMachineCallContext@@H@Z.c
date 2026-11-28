/*
 * XREFs of ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14002B0E0
 * Callers:
 *     ?WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023710 (-WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005B400 (-WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140006920 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x140019180 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     WluiReleaseContext @ 0x14001F284 (WluiReleaseContext.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001F670 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiReportResult @ 0x1400224E0 (WluiReportResult.c)
 *     SignalManagerSetSignal @ 0x14002A780 (SignalManagerSetSignal.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002B3E4 (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14002B410 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14002B530 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140033094 (IsWinLogonExtPresent.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400688E4 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall Logon_ReportSuccessResult(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v3; // rbx
  HANDLE *v4; // rsi
  BOOL v5; // r12d
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // r15
  int v9; // ecx
  unsigned __int16 *String; // rdi
  unsigned __int16 *v11; // rbx
  const unsigned __int16 *v12; // rcx
  void *v13; // rbx
  HANDLE ProcessHeap; // rax
  __int64 result; // rax
  int v16; // [rsp+40h] [rbp-2D8h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-2D0h] BYREF
  unsigned int v18; // [rsp+50h] [rbp-2C8h] BYREF
  unsigned __int16 *v19; // [rsp+58h] [rbp-2C0h] BYREF
  unsigned __int16 *v20; // [rsp+60h] [rbp-2B8h] BYREF
  __int128 v21; // [rsp+68h] [rbp-2B0h]
  __int64 v22; // [rsp+78h] [rbp-2A0h]
  __int128 v23; // [rsp+80h] [rbp-298h]
  __int64 v24; // [rsp+90h] [rbp-288h]
  __int128 v25; // [rsp+A0h] [rbp-278h] BYREF
  __int64 v26; // [rsp+B0h] [rbp-268h]
  __int128 v27; // [rsp+C0h] [rbp-258h] BYREF
  __int64 v28; // [rsp+D0h] [rbp-248h]
  char v29[528]; // [rsp+E0h] [rbp-238h] BYREF

  v3 = *((_QWORD *)a1 + 1);
  lpMem = 0LL;
  v16 = 0;
  if ( a2 )
    v4 = *(HANDLE **)(v3 + 32);
  else
    v4 = *(HANDLE **)(v3 + 24);
  s_xLockoutData = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
  }
  v21 = 0uLL;
  v22 = 0LL;
  v25 = 0uLL;
  v26 = 0LL;
  ToSetTimeout(120000LL, &v25);
  v5 = a2 != 0;
  v16 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 148LL) != 1 && (unsigned __int8)IsWinLogonExtPresent() )
  {
    if ( a2 )
      v6 = *(_QWORD *)(v3 + 32);
    else
      v6 = *(_QWORD *)(v3 + 24);
    v7 = 0LL;
    v8 = 0LL;
    memset_0(v29, 0, 0x208uLL);
    if ( v6 )
    {
      CUser::GetUserSidString((PSID *)v6, v29);
      v7 = *(_QWORD *)(v6 + 96);
      v8 = *(_QWORD *)(v6 + 112);
    }
    WluiReportResult(v5, *(_DWORD *)(v3 + 44), *(_DWORD *)(v3 + 48), v7, v8, (__int64)v29, &lpMem, &v16);
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
  }
  ToResetTimeout();
  if ( !(unsigned int)IsNoLogonUIMode((struct _WLSM_GLOBAL_CONTEXT *)v3) )
    WluiReleaseContext();
  v9 = *(_DWORD *)(v3 + 52);
  if ( v9 )
  {
    String = AllocAndLoadString(v9, v4);
    v20 = String;
    if ( String )
    {
      v11 = AllocAndLoadString(0x3E8u, v4);
      v19 = v11;
      v23 = 0uLL;
      v24 = 0LL;
      v27 = 0uLL;
      v28 = 0LL;
      ToSetTimeout(120000LL, &v27);
      v12 = (const unsigned __int16 *)&pPassword;
      if ( v11 )
        v12 = v11;
      WlDisplayMessage(v12, String, 0, &v18);
      ToResetTimeout();
      if ( v11 )
        UHHeapFree(&v19);
      UHHeapFree(&v20);
    }
  }
  v13 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v13);
  }
  result = 13LL;
  if ( qword_14009A5B8 )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_14009A5B8,
             0,
             **(_QWORD **)(qword_14009A5B8 + 32),
             0LL);
  return result;
}
