/*
 * XREFs of ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140016A50
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400155C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     WaitForDesiredService @ 0x140014FA0 (WaitForDesiredService.c)
 *     ?BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140016D00 (-BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_S @ 0x14004FC80 (WPP_SF_S.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_SD @ 0x14005BD14 (WPP_SF_SD.c)
 *     WPP_SF_SS @ 0x14005E144 (WPP_SF_SS_ea_14005E144.c)
 *     WPP_SF_DD @ 0x140062F90 (WPP_SF_DD.c)
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z @ 0x14006C0EC (-IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z.c)
 *     ?WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z @ 0x14006C848 (-WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z.c)
 *     NotifyReportEvent @ 0x14006C98C (NotifyReportEvent.c)
 *     WPP_SF_SlS @ 0x14006CBC4 (WPP_SF_SlS.c)
 */

__int64 __fastcall ConnectToSubscriber(
        struct _NOTIFICATION_CLIENT_DEF *a1,
        struct _NOTIFICATION_COMPONENT *a2,
        int a3,
        unsigned int *a4,
        int *a5,
        struct _NOTIFICATION_COMPONENT **a6)
{
  unsigned int v6; // r15d
  DWORD v8; // r13d
  unsigned __int64 v9; // r12
  struct _NOTIFICATION_COMPONENT *v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rax
  bool v13; // zf
  ULONGLONG TickCount64; // r14
  unsigned int v15; // r8d
  SC_HANDLE v16; // rcx
  const WCHAR *v18; // r15
  int v19; // esi
  int v20; // eax
  DWORD LastError; // eax
  struct _NOTIFICATION_CLIENT_DEF *v22; // rsi
  CSession *v23; // rcx
  int v24; // eax
  SC_HANDLE v25; // rax
  struct _NOTIFICATION_CLIENT_DEF *v26; // rcx
  unsigned int v27; // eax
  DWORD v28; // eax
  __int64 v29; // rdx
  unsigned __int16 v30; // ax
  int v31; // r8d
  CSession *v32; // r10
  __int64 v33; // rdx
  const wchar_t *v34; // rcx
  unsigned int *v35; // rsi
  __int64 v36; // r9
  struct _NOTIFICATION_COMPONENT **v37; // rax
  unsigned int v38; // [rsp+30h] [rbp-59h] BYREF
  int v39; // [rsp+34h] [rbp-55h] BYREF
  int v40; // [rsp+38h] [rbp-51h]
  int v41; // [rsp+3Ch] [rbp-4Dh]
  int v42; // [rsp+40h] [rbp-49h] BYREF
  int v43; // [rsp+44h] [rbp-45h]
  HANDLE TokenHandle; // [rsp+48h] [rbp-41h] BYREF
  struct _NOTIFICATION_CLIENT_DEF *v45; // [rsp+50h] [rbp-39h]
  unsigned int *v46; // [rsp+58h] [rbp-31h]
  struct _NOTIFICATION_COMPONENT **v47; // [rsp+60h] [rbp-29h]
  int *v48; // [rsp+68h] [rbp-21h]
  struct _NOTIFICATION_COMPONENT *v49; // [rsp+70h] [rbp-19h] BYREF
  int v50; // [rsp+78h] [rbp-11h]
  int v51; // [rsp+7Ch] [rbp-Dh]
  struct _NOTIFICATION_COMPONENT *v52; // [rsp+80h] [rbp-9h] BYREF
  int v53; // [rsp+88h] [rbp-1h]
  int v54; // [rsp+8Ch] [rbp+3h]

  v6 = -1;
  v48 = a5;
  v8 = 50;
  v47 = a6;
  v9 = 60000LL;
  v46 = a4;
  v10 = a2;
  v41 = a3;
  v45 = a1;
  v40 = -1;
  v39 = 1;
  v42 = 1;
  v43 = 1;
  if ( !a2 )
    v10 = (struct _NOTIFICATION_COMPONENT *)&unk_14007CA2C;
  v11 = -1LL;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start) )
  {
    v49 = v10;
    v12 = -1LL;
    do
      v13 = *((_WORD *)v10 + ++v12) == 0;
    while ( !v13 );
    v50 = 2 * v12 + 2;
    v51 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&v49);
  }
  TickCount64 = GetTickCount64();
  if ( !_wcsicmp(*((const wchar_t **)a2 + 72), L"TrustedInstaller") )
  {
    v6 = IsServiceExpectedToStart(v45, a2, &v39, &v42);
    v40 = v6;
    if ( v6 == 1 )
      v9 = 600000LL;
  }
  if ( !*((_DWORD *)a2 + 150) )
    goto LABEL_10;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      55LL,
      &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
      *((_QWORD *)a2 + 72));
  }
  v18 = (const WCHAR *)*((_QWORD *)a2 + 72);
  v19 = 0;
  TokenHandle = 0LL;
  if ( !NtCurrentTeb()->IsImpersonating )
    goto LABEL_27;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_c5d5f50eb7ab3bd4deeed338a298e4a0_Traceguids);
  }
  v20 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
  if ( v20 >= 0 )
  {
    RevertToSelf();
    v19 = 1;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_c5d5f50eb7ab3bd4deeed338a298e4a0_Traceguids);
    }
LABEL_27:
    WaitForDesiredService(v18, v9, 1);
    if ( v19 )
    {
      if ( !SetThreadToken(0LL, TokenHandle) )
      {
        LastError = GetLastError();
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            18LL,
            &WPP_c5d5f50eb7ab3bd4deeed338a298e4a0_Traceguids,
            LastError);
        }
      }
      CloseHandle(TokenHandle);
    }
    goto LABEL_30;
  }
  RtlNtStatusToDosError(v20);
LABEL_30:
  v6 = v40;
LABEL_10:
  v38 = BuildRpcBinding((LPCWCH)a2);
  v15 = v38;
  if ( v38 )
  {
    v22 = v45;
    while ( 1 )
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          56,
          (unsigned int)&WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
          (_DWORD)a2,
          v15);
        v15 = v38;
        v23 = WPP_GLOBAL_Control;
      }
      v24 = v41;
      if ( !v41 )
        break;
      v39 = 0;
      if ( v15 != 1753 )
        break;
      if ( GetTickCount64() - TickCount64 >= v9 )
        goto LABEL_80;
      if ( !*((_QWORD *)v22 + 4) )
      {
        v25 = OpenSCManagerW(0LL, 0LL, 1u);
        *((_QWORD *)v22 + 4) = v25;
        if ( !v25 )
          goto LABEL_75;
      }
      if ( v6 == -1 || v6 == 1 && GetTickCount() - *((_DWORD *)a2 + 148) > 0x1388 )
        v6 = IsServiceExpectedToStart(v22, a2, &v39, &v42);
      if ( !*((_QWORD *)v22 + 4) )
        goto LABEL_75;
      if ( !v6 )
      {
        v39 = 1;
LABEL_80:
        v24 = v41;
        v23 = WPP_GLOBAL_Control;
        v15 = v38;
        break;
      }
      if ( v43 )
      {
        v43 = 0;
        v26 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            57,
            (unsigned int)&WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
            (_DWORD)a2,
            *((_QWORD *)a2 + 72));
        }
        v27 = WaitForServiceToStart(v26, a2, v9);
        if ( v27 && v27 != 1053 )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids, v27);
          }
          Sleep(v8);
          v28 = v8 + 50;
          if ( v8 >= 0xFA )
            v28 = v8;
          v8 = v28;
        }
      }
      else
      {
LABEL_75:
        Sleep(v8);
        if ( v8 < 0xFA )
          v8 += 50;
      }
      v38 = BuildRpcBinding((LPCWCH)a2);
      v15 = v38;
      if ( !v38 )
        goto LABEL_11;
    }
    if ( v15 )
    {
      if ( !v42 )
      {
        if ( v23 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v23 + 28) & 1) != 0 && *((_BYTE *)v23 + 25) >= 4u )
        {
          WPP_SF_SS(
            *((_QWORD *)v23 + 2),
            59,
            (unsigned int)&WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
            (_DWORD)a2,
            *((_QWORD *)a2 + 72));
          v15 = v38;
        }
        goto LABEL_11;
      }
      v29 = 2147489651LL;
      if ( !v24 )
        v29 = 2147489648LL;
      v30 = 2;
      if ( !*((_DWORD *)a2 + 149) )
        v30 = 4;
      NotifyReportEvent(v30, v29, 4LL, &v38, 1, a2);
      if ( !v41 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            64,
            (unsigned int)&WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
            (_DWORD)a2,
            v38);
        }
        goto LABEL_123;
      }
      if ( v39 )
      {
        if ( *((_DWORD *)a2 + 149) )
        {
          v32 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
          {
            goto LABEL_110;
          }
          v33 = 60LL;
        }
        else
        {
          v32 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
          {
            goto LABEL_110;
          }
          v33 = 61LL;
        }
        WPP_SF_S(*((_QWORD *)v32 + 2), v33, &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids, a2);
      }
      else
      {
        v32 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_110;
        }
        v34 = L"Non-admin";
        if ( v38 != 1753 )
          v34 = L"All";
        WPP_SF_SlS(*((_QWORD *)WPP_GLOBAL_Control + 2), (unsigned int)L"All", v31, (_DWORD)a2, v38, (__int64)v34);
      }
      v32 = WPP_GLOBAL_Control;
LABEL_110:
      if ( *((_DWORD *)a2 + 149) || !v39 )
      {
        v35 = v46;
        v36 = *v46;
        if ( !(_DWORD)v36 || (_DWORD)v36 == 1753 )
        {
          if ( v32 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v32 + 28) & 1) != 0 && *((_BYTE *)v32 + 25) >= 4u )
            WPP_SF_DD(*((_QWORD *)v32 + 2), 63LL, &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids, v36, v38);
          v37 = v47;
          v15 = v38;
          *v35 = v38;
          *v37 = a2;
          goto LABEL_124;
        }
      }
LABEL_123:
      v15 = v38;
LABEL_124:
      *v48 = v39;
    }
  }
LABEL_11:
  v16 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( v16 )
  {
    CloseServiceHandle(v16);
    v15 = v38;
    *((_QWORD *)a2 + 73) = 0LL;
  }
  if ( !g_TraceRegHandle )
    return v15;
  if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop) )
  {
    v52 = a2;
    do
      v13 = *((_WORD *)a2 + ++v11) == 0;
    while ( !v13 );
    v53 = 2 * v11 + 2;
    v54 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)&v52);
  }
  return v38;
}
