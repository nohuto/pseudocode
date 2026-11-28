/*
 * XREFs of ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14000E22C
 * Callers:
 *     ?WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400322F0 (-WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140075AE0 (-WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002FC0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000E5E8 (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000E6F4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x14000E81C (-ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000EA9C (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001E620 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiReleaseContext @ 0x14001E7FC (WluiReleaseContext.c)
 *     UHHeapFree @ 0x1400326B8 (UHHeapFree.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140086590 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

unsigned int __fastcall Logon_ReportSuccessResult(struct _StateMachineCallContext *a1, unsigned int a2)
{
  __int64 v3; // rbx
  struct CUser *v4; // rsi
  unsigned int v5; // ecx
  const unsigned __int16 *String; // rdi
  unsigned __int16 *v7; // rbx
  const unsigned __int16 *v8; // rcx
  void *v9; // rbx
  HANDLE ProcessHeap; // rax
  const unsigned __int16 *v12; // [rsp+30h] [rbp-88h] BYREF
  __int128 v13; // [rsp+38h] [rbp-80h]
  __int64 v14; // [rsp+48h] [rbp-70h]
  __int128 v15; // [rsp+50h] [rbp-68h] BYREF
  __int64 v16; // [rsp+60h] [rbp-58h]
  __int128 v17; // [rsp+70h] [rbp-48h] BYREF
  __int64 v18; // [rsp+80h] [rbp-38h]
  unsigned int v19; // [rsp+C0h] [rbp+8h] BYREF
  int v20; // [rsp+C8h] [rbp+10h] BYREF
  LPVOID lpMem; // [rsp+D0h] [rbp+18h] BYREF
  unsigned __int16 *v22; // [rsp+D8h] [rbp+20h] BYREF

  v3 = *((_QWORD *)a1 + 1);
  lpMem = 0LL;
  v20 = 0;
  if ( a2 )
    v4 = *(struct CUser **)(v3 + 40);
  else
    v4 = *(struct CUser **)(v3 + 32);
  s_xLockoutData = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
  }
  v13 = 0uLL;
  v14 = 0LL;
  v15 = 0uLL;
  v16 = 0LL;
  ToSetTimeout(120000LL, &v15);
  ReportResult(v3, a2 != 0, a2, &lpMem, &v20);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
  }
  ToResetTimeout();
  if ( !(unsigned int)IsNoLogonUIMode((struct _WLSM_GLOBAL_CONTEXT *)v3) )
    WluiReleaseContext();
  v5 = *(_DWORD *)(v3 + 60);
  if ( v5 )
  {
    String = AllocAndLoadString(v5, v4);
    v12 = String;
    if ( String )
    {
      v7 = AllocAndLoadString(0x3E8u, v4);
      v22 = v7;
      v13 = 0uLL;
      v14 = 0LL;
      v17 = 0uLL;
      v18 = 0LL;
      ToSetTimeout(120000LL, &v17);
      v8 = (const unsigned __int16 *)&pPassword;
      if ( v7 )
        v8 = v7;
      WlDisplayMessage(v8, String, 0, &v19);
      ToResetTimeout();
      if ( v7 )
        UHHeapFree(&v22);
      UHHeapFree(&v12);
    }
  }
  v9 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v9);
  }
  return WlStateMachineSetSignal(0, 0LL);
}
