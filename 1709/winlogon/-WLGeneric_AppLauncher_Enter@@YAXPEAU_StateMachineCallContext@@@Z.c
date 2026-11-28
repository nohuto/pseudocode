/*
 * XREFs of ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400599E0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x140007458 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1400074F4 (_TlgKeywordOn.c)
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x140018D5C (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140019A40 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D050 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14005CEA0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?IsTaskMgrDisabled@CUser@@QEAAHXZ @ 0x1400643FC (-IsTaskMgrDisabled@CUser@@QEAAHXZ.c)
 */

void __fastcall WLGeneric_AppLauncher_Enter(struct _StateMachineCallContext *a1)
{
  CSession *v2; // rbx
  int v3; // esi
  __int64 v4; // r15
  int v5; // ecx
  NTSTATUS PwdResetInfo; // eax
  ULONG v7; // eax
  WCHAR *v8; // rbx
  int v9; // eax
  unsigned __int16 *v10; // rcx
  const struct _TlgProvider_t *v11; // rcx
  int v12; // [rsp+54h] [rbp-144h] BYREF
  unsigned __int16 *v13; // [rsp+58h] [rbp-140h] BYREF
  int v14; // [rsp+60h] [rbp-138h] BYREF
  struct _FILETIME v15; // [rsp+68h] [rbp-130h] BYREF
  unsigned __int16 *v16; // [rsp+70h] [rbp-128h]
  struct _StateMachineCallContext *v17; // [rsp+78h] [rbp-120h]
  struct _PROCESS_INFORMATION v18; // [rsp+80h] [rbp-118h] BYREF
  struct _STARTUPINFOW v19; // [rsp+A0h] [rbp-F8h] BYREF
  _BYTE pData[32]; // [rsp+110h] [rbp-88h] BYREF
  int *v21; // [rsp+130h] [rbp-68h]
  int v22; // [rsp+138h] [rbp-60h]
  int v23; // [rsp+13Ch] [rbp-5Ch]
  unsigned __int16 v24[24]; // [rsp+140h] [rbp-58h] BYREF

  v17 = a1;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD8u, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = 0;
  v14 = -1;
  v19.cb = 0;
  memset_0(&v19.lpReserved, 0, 0x60uLL);
  v4 = *((_QWORD *)a1 + 1);
  v15 = 0LL;
  v13 = 0LL;
  v5 = *((_DWORD *)a1 + 12);
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      if ( v2 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v2 + 2), 0xDCu, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
      PwdResetInfo = CUser::GetPwdResetInfo(*(CUser **)(v4 + 24), &v15, &v13);
      if ( PwdResetInfo >= 0 )
      {
        v3 = WlRemindersDisplay(11LL, &v14, v13, 0LL);
      }
      else
      {
        v7 = RtlNtStatusToDosError(PwdResetInfo);
        v3 = v7;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xDDu,
            (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
            v7);
        }
      }
    }
  }
  else
  {
    if ( v2 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
      WPP_SF_D(
        *((_QWORD *)v2 + 2),
        0xD9u,
        (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
        *((_DWORD *)a1 + 13));
    if ( (unsigned int)CUser::IsTaskMgrDisabled(*(CUser **)(v4 + 24)) )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDAu, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDBu, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
      }
      v19.cb = 104;
      v19.dwFlags = 1;
      v19.wShowWindow = 5;
      v19.lpDesktop = 0LL;
      v8 = 0LL;
      v16 = 0LL;
      if ( *((_DWORD *)a1 + 13) )
      {
        v9 = StringCchPrintfW(v24, 27LL, L"launchtm.exe /%lu");
        v10 = v24;
        if ( v9 < 0 )
          v10 = 0LL;
        v8 = (WCHAR *)v10;
        v16 = v10;
      }
      v3 = CUser::CreateProcessW(*(CUser **)(v4 + 24), (const WCHAR *)L"launchtm.exe", v8, 0, &v19, &v18, 0);
      if ( !v3 )
      {
        CloseHandle(v18.hThread);
        CloseHandle(v18.hProcess);
      }
    }
  }
  if ( v13 )
    UHHeapFree((LPVOID *)&v13);
  if ( *((_DWORD *)a1 + 12) == 1 && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    v12 = v3;
    v21 = &v12;
    v22 = 4;
    v23 = 0;
    TlgWrite(v11, &unk_140080F24, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  WlStateMachineSetSignal(0LL, 0LL);
}
