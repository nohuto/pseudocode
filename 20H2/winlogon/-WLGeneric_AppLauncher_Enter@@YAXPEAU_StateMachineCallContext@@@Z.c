/*
 * XREFs of ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140072B40
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140016070 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D7E0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140021594 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     UHHeapFree @ 0x140030834 (UHHeapFree.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400368D8 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     memset_0 @ 0x14003D946 (memset_0.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x14006E630 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x14007F414 (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 *     ?IsTaskMgrDisabled@CUser@@QEAAHXZ @ 0x14007FAA4 (-IsTaskMgrDisabled@CUser@@QEAAHXZ.c)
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
  int v11; // [rsp+54h] [rbp-114h] BYREF
  unsigned __int16 *v12; // [rsp+58h] [rbp-110h] BYREF
  int v13; // [rsp+60h] [rbp-108h] BYREF
  __int64 v14; // [rsp+68h] [rbp-100h] BYREF
  struct _FILETIME v15; // [rsp+70h] [rbp-F8h] BYREF
  unsigned __int16 *v16; // [rsp+78h] [rbp-F0h]
  struct _StateMachineCallContext *v17; // [rsp+80h] [rbp-E8h]
  struct _PROCESS_INFORMATION v18; // [rsp+88h] [rbp-E0h] BYREF
  struct _STARTUPINFOW v19; // [rsp+A0h] [rbp-C8h] BYREF
  unsigned __int16 v20[24]; // [rsp+110h] [rbp-58h] BYREF

  v17 = a1;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEEu, (__int64)&WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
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
        WPP_SF_(*((_QWORD *)v2 + 2), 0xF2u, (__int64)&WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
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
            0xF3u,
            (__int64)&WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids,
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
        0xEFu,
        (__int64)&WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids,
        *((_DWORD *)a1 + 13));
    if ( (unsigned int)CUser::IsTaskMgrDisabled(*(CUser **)(v4 + 32)) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xF0u, (__int64)&WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xF1u, (__int64)&WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
      }
      v19.cb = 104;
      v19.dwFlags = 1;
      v19.wShowWindow = 5;
      v19.lpDesktop = 0LL;
      v8 = 0LL;
      v16 = 0LL;
      if ( *((_DWORD *)a1 + 13) )
      {
        v9 = StringCchPrintfW(v20, 27LL, L"launchtm.exe /%lu");
        v10 = v20;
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
    && (unsigned int)dword_1400C2758 > 5
    && (qword_1400C2768 & 0x400000000000LL) != 0
    && (qword_1400C2770 & 0x400000000000LL) == qword_1400C2770 )
  {
    v11 = v3;
    v14 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1400C2758,
      byte_1400A9097,
      0LL,
      0LL,
      (__int64)&v14,
      (__int64)&v11);
  }
  WlStateMachineSetSignal(0LL, 0LL);
}
