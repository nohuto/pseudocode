/*
 * XREFs of ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x14001AA10
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140017DF0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     ?BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x14001ADC0 (-BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     WaitForDesiredService @ 0x14001BDC0 (WaitForDesiredService.c)
 *     NotifyReportEvent @ 0x14002F0CC (NotifyReportEvent.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x140061A28 (WPP_SF_S.c)
 *     WPP_SF_dd @ 0x140061A90 (WPP_SF_dd.c)
 *     WPP_SF_SD @ 0x140064290 (WPP_SF_SD.c)
 *     WPP_SF_SS @ 0x140064310 (WPP_SF_SS_ea_140064310.c)
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z @ 0x14008BF24 (-IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z.c)
 *     ?WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z @ 0x14008C570 (-WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z.c)
 *     WPP_SF_SlS @ 0x14008C7A8 (WPP_SF_SlS.c)
 */

__int64 __fastcall ConnectToSubscriber(
        struct _NOTIFICATION_CLIENT_DEF *a1,
        struct _NOTIFICATION_COMPONENT *a2,
        int a3,
        unsigned int *a4,
        int *a5,
        struct _NOTIFICATION_COMPONENT **a6)
{
  int *v6; // r14
  unsigned __int64 v9; // r12
  struct _NOTIFICATION_COMPONENT *v10; // rsi
  __int64 v11; // rbx
  ULONGLONG TickCount64; // r15
  unsigned int v13; // r8d
  SC_HANDLE v14; // rcx
  __int64 v16; // rax
  bool v17; // zf
  const WCHAR *v18; // r14
  int v19; // esi
  int v20; // eax
  DWORD v21; // esi
  CMachine *v22; // rcx
  __int64 v23; // rdx
  unsigned __int16 v24; // ax
  int v25; // r8d
  DWORD LastError; // eax
  SC_HANDLE v27; // rax
  struct _NOTIFICATION_CLIENT_DEF *v28; // rcx
  unsigned int v29; // eax
  struct _NOTIFICATION_CLIENT_DEF *v30; // rcx
  unsigned int v31; // eax
  DWORD v32; // eax
  CMachine *v33; // r10
  __int64 v34; // rdx
  const wchar_t *v35; // rcx
  unsigned int *v36; // rsi
  __int64 v37; // r9
  struct _NOTIFICATION_COMPONENT **v38; // rax
  __int64 v39; // [rsp+20h] [rbp-69h]
  unsigned int v40; // [rsp+30h] [rbp-59h] BYREF
  int v41; // [rsp+34h] [rbp-55h] BYREF
  unsigned int v42; // [rsp+38h] [rbp-51h]
  int v43; // [rsp+3Ch] [rbp-4Dh] BYREF
  struct _NOTIFICATION_CLIENT_DEF *v44; // [rsp+40h] [rbp-49h]
  int v45; // [rsp+48h] [rbp-41h]
  HANDLE TokenHandle; // [rsp+50h] [rbp-39h] BYREF
  int *v47; // [rsp+58h] [rbp-31h]
  unsigned int *v48; // [rsp+60h] [rbp-29h]
  struct _NOTIFICATION_COMPONENT **v49; // [rsp+68h] [rbp-21h]
  struct _NOTIFICATION_COMPONENT *v50; // [rsp+70h] [rbp-19h] BYREF
  int v51; // [rsp+78h] [rbp-11h]
  int v52; // [rsp+7Ch] [rbp-Dh]
  struct _NOTIFICATION_COMPONENT *v53; // [rsp+80h] [rbp-9h] BYREF
  int v54; // [rsp+88h] [rbp-1h]
  int v55; // [rsp+8Ch] [rbp+3h]

  v6 = a5;
  v47 = a5;
  v9 = 60000LL;
  v49 = a6;
  v10 = a2;
  v48 = a4;
  v44 = a1;
  v42 = -1;
  v41 = 1;
  v43 = 1;
  v45 = 1;
  if ( !a2 )
    v10 = (struct _NOTIFICATION_COMPONENT *)&unk_1400A295C;
  v11 = -1LL;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start) )
  {
    v50 = v10;
    v16 = -1LL;
    do
      v17 = *((_WORD *)v10 + ++v16) == 0;
    while ( !v17 );
    v51 = 2 * v16 + 2;
    v52 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&v50);
  }
  TickCount64 = GetTickCount64();
  if ( !_wcsicmp(*((const wchar_t **)a2 + 72), L"TrustedInstaller") )
  {
    v42 = IsServiceExpectedToStart(v44, a2, &v41, &v43);
    if ( v42 == 1 )
      v9 = 600000LL;
  }
  if ( !*((_DWORD *)a2 + 150) )
    goto LABEL_7;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
  }
  v18 = (const WCHAR *)*((_QWORD *)a2 + 72);
  v19 = 0;
  TokenHandle = 0LL;
  if ( !NtCurrentTeb()->IsImpersonating )
    goto LABEL_27;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
  }
  v20 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
  if ( v20 >= 0 )
  {
    RevertToSelf();
    v19 = 1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
    }
LABEL_27:
    WaitForDesiredService(v18);
    if ( v19 )
    {
      if ( !SetThreadToken(0LL, TokenHandle) )
      {
        LastError = GetLastError();
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            18LL,
            &WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids,
            LastError);
        }
      }
      CloseHandle(TokenHandle);
    }
    goto LABEL_30;
  }
  RtlNtStatusToDosError(v20);
LABEL_30:
  v6 = v47;
LABEL_7:
  v40 = BuildRpcBinding((LPCWCH)a2);
  v13 = v40;
  if ( !v40 )
    goto LABEL_8;
  v21 = 50;
  while ( 1 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        56,
        (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
        (_DWORD)a2,
        v13);
      v13 = v40;
      v22 = WPP_GLOBAL_Control;
    }
    if ( !a3 )
      break;
    v41 = 0;
    if ( v13 != 1753 )
      break;
    if ( GetTickCount64() - TickCount64 >= v9 )
      goto LABEL_94;
    if ( !*((_QWORD *)v44 + 4) )
    {
      v27 = OpenSCManagerW(0LL, 0LL, 1u);
      v28 = v44;
      *((_QWORD *)v44 + 4) = v27;
      if ( !*((_QWORD *)v28 + 4) )
      {
LABEL_72:
        v29 = v42;
        goto LABEL_73;
      }
    }
    v29 = v42;
    if ( v42 == -1 )
      goto LABEL_71;
    if ( v42 == 1 )
    {
      if ( GetTickCount() - *((_DWORD *)a2 + 148) <= 0x1388 )
        goto LABEL_72;
LABEL_71:
      v29 = IsServiceExpectedToStart(v44, a2, &v41, &v43);
      v42 = v29;
    }
LABEL_73:
    if ( !*((_QWORD *)v44 + 4) )
      goto LABEL_89;
    if ( !v29 )
    {
      v41 = 1;
LABEL_94:
      v22 = WPP_GLOBAL_Control;
      v13 = v40;
      break;
    }
    if ( v45 )
    {
      v45 = 0;
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          57,
          (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
          (_DWORD)a2,
          *((_QWORD *)a2 + 72));
      }
      v31 = WaitForServiceToStart(v30, a2, v9);
      if ( v31 && v31 != 1053 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids, v31);
        }
        Sleep(v21);
        v32 = v21 + 50;
        if ( v21 >= 0xFA )
          v32 = v21;
        v21 = v32;
      }
    }
    else
    {
LABEL_89:
      Sleep(v21);
      if ( v21 < 0xFA )
        v21 += 50;
    }
    v40 = BuildRpcBinding((LPCWCH)a2);
    v13 = v40;
    if ( !v40 )
      goto LABEL_8;
  }
  if ( !v13 )
    goto LABEL_8;
  if ( !v43 )
  {
    if ( v22 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v22 + 28) & 1) != 0 && *((_BYTE *)v22 + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)v22 + 2),
        59,
        (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
        (_DWORD)a2,
        *((_QWORD *)a2 + 72));
      v13 = v40;
    }
    goto LABEL_8;
  }
  if ( a3 )
    v23 = 2147489651LL;
  else
    v23 = 2147489648LL;
  if ( *((_DWORD *)a2 + 149) )
    v24 = 2;
  else
    v24 = 4;
  LODWORD(v39) = 1;
  ((void (__fastcall *)(_QWORD, __int64, __int64, unsigned int *, __int64, struct _NOTIFICATION_COMPONENT *))NotifyReportEvent)(
    v24,
    v23,
    4LL,
    &v40,
    v39,
    a2);
  if ( !a3 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        64,
        (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
        (_DWORD)a2,
        v40);
    }
LABEL_44:
    v13 = v40;
    goto LABEL_45;
  }
  if ( !v41 )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_117;
    }
    v35 = L"Non-admin";
    if ( v40 != 1753 )
      v35 = L"All";
    WPP_SF_SlS(*((_QWORD *)WPP_GLOBAL_Control + 2), (unsigned int)L"All", v25, (_DWORD)a2, v40, (__int64)v35);
LABEL_116:
    v33 = WPP_GLOBAL_Control;
    goto LABEL_117;
  }
  if ( !*((_DWORD *)a2 + 149) )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
    {
      goto LABEL_117;
    }
    v34 = 61LL;
LABEL_105:
    WPP_SF_S(*((_QWORD *)v33 + 2), v34, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
    goto LABEL_116;
  }
  v33 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    v34 = 60LL;
    goto LABEL_105;
  }
LABEL_117:
  if ( !*((_DWORD *)a2 + 149) && v41 )
    goto LABEL_44;
  v36 = v48;
  v37 = *v48;
  if ( (_DWORD)v37 )
  {
    if ( (_DWORD)v37 != 1753 )
      goto LABEL_44;
  }
  if ( v33 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v33 + 28) & 1) != 0 && *((_BYTE *)v33 + 25) >= 4u )
    WPP_SF_dd(*((_QWORD *)v33 + 2), 63LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids, v37, v40);
  v38 = v49;
  v13 = v40;
  *v36 = v40;
  *v38 = a2;
LABEL_45:
  *v6 = v41;
LABEL_8:
  v14 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( v14 )
  {
    CloseServiceHandle(v14);
    v13 = v40;
    *((_QWORD *)a2 + 73) = 0LL;
  }
  if ( !g_TraceRegHandle )
    return v13;
  if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop) )
  {
    v53 = a2;
    do
      v17 = *((_WORD *)a2 + ++v11) == 0;
    while ( !v17 );
    v54 = 2 * v11 + 2;
    v55 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)&v53);
  }
  return v40;
}
