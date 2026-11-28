/*
 * XREFs of ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400588F0
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400594DC (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_S @ 0x140010B10 (WPP_SF_S.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x140022E98 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     WPP_SF_SD @ 0x140029BB8 (WPP_SF_SD.c)
 *     WPP_SF_SS @ 0x14002D14C (WPP_SF_SS_ea_14002D14C.c)
 *     ?BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140057F90 (-BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z @ 0x140059EA0 (-IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z.c)
 *     ?WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z @ 0x14005A7F0 (-WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z.c)
 *     NotifyReportEvent @ 0x14005BBF0 (NotifyReportEvent.c)
 *     WPP_SF_SlS @ 0x14005BF3C (WPP_SF_SlS.c)
 *     StartAndWaitForDesiredService @ 0x140060188 (StartAndWaitForDesiredService.c)
 */

__int64 __fastcall ConnectToSubscriber(
        struct _NOTIFICATION_CLIENT_DEF *a1,
        struct _NOTIFICATION_COMPONENT *a2,
        int a3,
        unsigned int *a4,
        int *a5,
        struct _NOTIFICATION_COMPONENT **a6)
{
  DWORD v9; // esi
  unsigned int v10; // r15d
  int v11; // edi
  unsigned __int64 v12; // r14
  ULONGLONG TickCount64; // rax
  const wchar_t *v14; // rcx
  CMachine *v15; // rcx
  unsigned int v16; // eax
  SC_HANDLE v17; // rax
  unsigned int v18; // eax
  struct _NOTIFICATION_CLIENT_DEF *v19; // rcx
  int v20; // eax
  DWORD v21; // eax
  int v22; // r8d
  CMachine *v23; // r10
  unsigned __int16 v24; // dx
  const wchar_t *v25; // rcx
  int *v26; // rsi
  int v27; // r9d
  SC_HANDLE v28; // rcx
  int v30; // [rsp+30h] [rbp-20h] BYREF
  int v31; // [rsp+34h] [rbp-1Ch] BYREF
  int v32; // [rsp+38h] [rbp-18h]
  ULONGLONG v33; // [rsp+40h] [rbp-10h]
  unsigned int v34; // [rsp+98h] [rbp+48h] BYREF
  int *v35; // [rsp+A8h] [rbp+58h]

  v35 = (int *)a4;
  v30 = 1;
  v31 = 1;
  v32 = 1;
  v9 = 50;
  v10 = -1;
  v11 = 1;
  v12 = 60000LL;
  WLEventWrite(&WLEvt_ConnectToSubscriber_Start, (const unsigned __int16 *)a2);
  TickCount64 = GetTickCount64();
  v14 = (const wchar_t *)*((_QWORD *)a2 + 72);
  v33 = TickCount64;
  if ( !_wcsicmp(v14, L"TrustedInstaller") )
  {
    v10 = IsServiceExpectedToStart(a1, a2, &v30, &v31);
    v11 = v30;
    if ( v10 == 1 )
      v12 = 600000LL;
  }
  if ( *((_DWORD *)a2 + 150) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x37u,
        (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
        *((const wchar_t **)a2 + 72));
    }
    StartAndWaitForDesiredService(*((LPCWSTR *)a2 + 72), v12);
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v16 = BuildRpcBinding((LPCWCH)a2);
      v34 = v16;
      if ( !v16 )
        goto LABEL_84;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x38u,
          (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
          (const wchar_t *)a2);
        v16 = v34;
        v15 = WPP_GLOBAL_Control;
      }
      if ( !a3 )
        goto LABEL_45;
      v11 = 0;
      v30 = 0;
      if ( v16 != 1753 )
        goto LABEL_45;
      if ( GetTickCount64() - v33 >= v12 )
        goto LABEL_44;
      if ( *((_QWORD *)a1 + 4) || (v17 = OpenSCManagerW(0LL, 0LL, 1u), (*((_QWORD *)a1 + 4) = v17) != 0LL) )
      {
        if ( v10 == -1 || v10 == 1 && GetTickCount() - *((_DWORD *)a2 + 148) > 0x1388 )
        {
          v18 = IsServiceExpectedToStart(a1, a2, &v30, &v31);
          v11 = v30;
          v10 = v18;
        }
      }
      if ( *((_QWORD *)a1 + 4) )
        break;
LABEL_39:
      Sleep(v9);
      if ( v9 < 0xFA )
        v9 += 50;
    }
    if ( !v10 )
      break;
    if ( !v32 )
      goto LABEL_39;
    v32 = 0;
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x39u,
        (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
        (const wchar_t *)a2,
        *((_QWORD *)a2 + 72));
    }
    v20 = WaitForServiceToStart(v19, a2, v12);
    if ( v20 && v20 != 1053 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Au,
          (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
          v20);
      }
      Sleep(v9);
      v21 = v9 + 50;
      if ( v9 >= 0xFA )
        v21 = v9;
      v9 = v21;
    }
  }
  v11 = 1;
LABEL_44:
  v15 = WPP_GLOBAL_Control;
  v16 = v34;
LABEL_45:
  if ( !v16 )
    goto LABEL_84;
  if ( v31 )
  {
    NotifyReportEvent(
      (unsigned __int16)(*((_DWORD *)a2 + 149) != 0 ? 2 : 4),
      a3 != 0 ? -2147477645 : -2147477648,
      4LL,
      &v34,
      1,
      a2);
    if ( !a3 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x40u,
          (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
          (const wchar_t *)a2);
      }
      goto LABEL_83;
    }
    if ( v11 )
    {
      if ( *((_DWORD *)a2 + 149) )
      {
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
        {
          goto LABEL_70;
        }
        v24 = 60;
      }
      else
      {
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
        {
          goto LABEL_70;
        }
        v24 = 61;
      }
      WPP_SF_S(
        *((_QWORD *)v23 + 2),
        v24,
        (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
        (const wchar_t *)a2);
    }
    else
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_70;
      }
      v25 = L"Non-admin";
      if ( v34 != 1753 )
        v25 = L"All";
      WPP_SF_SlS(*((_QWORD *)WPP_GLOBAL_Control + 2), (unsigned int)L"All", v22, (_DWORD)a2, v34, (__int64)v25);
    }
    v23 = WPP_GLOBAL_Control;
LABEL_70:
    if ( *((_DWORD *)a2 + 149) || !v11 )
    {
      v26 = v35;
      v27 = *v35;
      if ( !*v35 || v27 == 1753 )
      {
        if ( v23 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v23 + 28) & 1) != 0 && *((_BYTE *)v23 + 25) >= 4u )
          WPP_SF_dd(*((_QWORD *)v23 + 2), 0x3Fu, (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids, v27);
        *v26 = v34;
        *a6 = a2;
      }
    }
LABEL_83:
    *a5 = v11;
    goto LABEL_84;
  }
  if ( v15 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 1) != 0 && *((_BYTE *)v15 + 25) >= 4u )
    WPP_SF_SS(
      *((_QWORD *)v15 + 2),
      0x3Bu,
      (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
      (const wchar_t *)a2,
      *((_QWORD *)a2 + 72));
LABEL_84:
  v28 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( v28 )
  {
    CloseServiceHandle(v28);
    *((_QWORD *)a2 + 73) = 0LL;
  }
  WLEventWrite(&WLEvt_ConnectToSubscriber_Stop, (const unsigned __int16 *)a2);
  return v34;
}
