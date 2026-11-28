/*
 * XREFs of ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006B390
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000F408 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001C140 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14001EF88 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     UHHeapFree @ 0x140032AA8 (UHHeapFree.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400339C4 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x1400765D4 (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 *     ?IsTaskMgrDisabled@CUser@@QEAAHXZ @ 0x140076BF8 (-IsTaskMgrDisabled@CUser@@QEAAHXZ.c)
 */

void __fastcall WLGeneric_AppLauncher_Enter(struct _StateMachineCallContext *a1)
{
  CMachine *v2; // rbx
  int v3; // esi
  __int64 v4; // r15
  int v5; // ecx
  NTSTATUS PwdResetInfo; // eax
  ULONG v7; // eax
  WCHAR *v8; // rbx
  int v9; // eax
  unsigned __int16 *v10; // rcx
  int v11; // [rsp+54h] [rbp-154h] BYREF
  unsigned __int16 *v12; // [rsp+58h] [rbp-150h] BYREF
  int v13; // [rsp+60h] [rbp-148h] BYREF
  __int64 v14; // [rsp+68h] [rbp-140h] BYREF
  struct _FILETIME v15; // [rsp+70h] [rbp-138h] BYREF
  unsigned __int16 *v16; // [rsp+78h] [rbp-130h]
  struct _StateMachineCallContext *v17; // [rsp+80h] [rbp-128h]
  struct _PROCESS_INFORMATION v18; // [rsp+88h] [rbp-120h] BYREF
  struct _STARTUPINFOW v19; // [rsp+A0h] [rbp-108h] BYREF
  _BYTE pData[32]; // [rsp+110h] [rbp-98h] BYREF
  __int64 *v21; // [rsp+130h] [rbp-78h]
  int v22; // [rsp+138h] [rbp-70h]
  int v23; // [rsp+13Ch] [rbp-6Ch]
  int *v24; // [rsp+140h] [rbp-68h]
  int v25; // [rsp+148h] [rbp-60h]
  int v26; // [rsp+14Ch] [rbp-5Ch]
  unsigned __int16 v27[24]; // [rsp+150h] [rbp-58h] BYREF

  v17 = a1;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE7u, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = 0;
  v13 = -1;
  memset_0(&v19, 0, sizeof(v19));
  v4 = *((_QWORD *)a1 + 1);
  v15 = 0LL;
  v12 = 0LL;
  v5 = *((_DWORD *)a1 + 12);
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v2 + 2), 0xEBu, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
      PwdResetInfo = CUser::GetPwdResetInfo(*(CUser **)(v4 + 32), &v15, &v12);
      if ( PwdResetInfo >= 0 )
      {
        v3 = WlRemindersDisplay(11, (unsigned __int16 *)&v13, v12, 0);
      }
      else
      {
        v7 = RtlNtStatusToDosError(PwdResetInfo);
        v3 = v7;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xECu,
            (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
            v7);
        }
      }
    }
  }
  else
  {
    if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
      WPP_SF_d(
        *((_QWORD *)v2 + 2),
        0xE8u,
        (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
        *((_DWORD *)a1 + 13));
    if ( (unsigned int)CUser::IsTaskMgrDisabled(*(CUser **)(v4 + 32)) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE9u, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEAu, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
      }
      v19.cb = 104;
      v19.dwFlags = 1;
      v19.wShowWindow = 5;
      v19.lpDesktop = 0LL;
      v8 = 0LL;
      v16 = 0LL;
      if ( *((_DWORD *)a1 + 13) )
      {
        v9 = StringCchPrintfW(v27, 27LL, L"launchtm.exe /%lu");
        v10 = v27;
        if ( v9 < 0 )
          v10 = 0LL;
        v8 = (WCHAR *)v10;
        v16 = v10;
      }
      v3 = CUser::CreateProcessW(*(CUser **)(v4 + 32), (const WCHAR *)L"launchtm.exe", v8, 0, &v19, &v18, 0);
      if ( !v3 )
      {
        CloseHandle(v18.hThread);
        CloseHandle(v18.hProcess);
      }
    }
  }
  if ( v12 )
    UHHeapFree((LPVOID *)&v12);
  if ( *((_DWORD *)a1 + 12) == 1
    && hProvider > 5u
    && (qword_1400B2710 & 0x400000000000LL) != 0
    && (qword_1400B2718 & 0x400000000000LL) == qword_1400B2718 )
  {
    v14 = 0x1000000LL;
    v21 = &v14;
    v22 = 8;
    v23 = 0;
    v11 = v3;
    v24 = &v11;
    v25 = 4;
    v26 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_14009AA3C, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  WlStateMachineSetSignal(0LL, 0LL);
}
