/*
 * XREFs of ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x140058390
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400594DC (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     WPP_SF_SS @ 0x14002D14C (WPP_SF_SS_ea_14002D14C.c)
 *     WPP_SF_SSS @ 0x140048D28 (WPP_SF_SSS.c)
 *     WPP_SF_SSD @ 0x14004C9D4 (WPP_SF_SSD.c)
 *     ?GetEnvBlockLength@@YAKPEAG@Z @ 0x140058F6C (-GetEnvBlockLength@@YAKPEAG@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z @ 0x14005A734 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z.c)
 */

__int64 __fastcall CallNotificationSubscriber(__int64 a1, signed int a2, _DWORD *a3, __int64 a4, unsigned __int16 *a5)
{
  __int64 v7; // rsi
  ULONG SessionId; // ebx
  CMachine *v10; // rcx
  unsigned int v11; // ebx
  unsigned int Pointer; // eax
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-E8h]
  unsigned int EnvBlockLength; // [rsp+38h] [rbp-D0h]

  v7 = a2;
  SessionId = NtCurrentPeb()->SessionId;
  WLEventWrite(&WLEvt_CallSubscriber_Start, a2, (const unsigned __int16 *)a1);
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x41u,
      (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
      (const wchar_t *)a1,
      (__int64)off_14006F8D0[v7]);
    v10 = WPP_GLOBAL_Control;
  }
  if ( (int)v7 > 7 )
  {
    switch ( (_DWORD)v7 )
    {
      case 8:
        LODWORD(v15) = SessionId;
        Pointer = (unsigned int)NdrClientCall3(
                                  (MIDL_STUBLESS_PROXY_INFO *)&stru_14006D330,
                                  9u,
                                  0LL,
                                  *(_QWORD *)(a1 + 560),
                                  v15).Pointer;
        break;
      case 9:
        LODWORD(v15) = SessionId;
        Pointer = (unsigned int)NdrClientCall3(
                                  (MIDL_STUBLESS_PROXY_INFO *)&stru_14006D330,
                                  0xAu,
                                  0LL,
                                  *(_QWORD *)(a1 + 560),
                                  v15).Pointer;
        break;
      case 0xA:
        LODWORD(v15) = SessionId;
        Pointer = (unsigned int)NdrClientCall3(
                                  (MIDL_STUBLESS_PROXY_INFO *)&stru_14006D330,
                                  2u,
                                  0LL,
                                  *(_QWORD *)(a1 + 560),
                                  v15).Pointer;
        break;
      case 0xB:
        LODWORD(v15) = SessionId;
        Pointer = (unsigned int)NdrClientCall3(
                                  (MIDL_STUBLESS_PROXY_INFO *)&stru_14006D330,
                                  3u,
                                  0LL,
                                  *(_QWORD *)(a1 + 560),
                                  v15).Pointer;
        break;
      case 0xC:
        LODWORD(v15) = SessionId;
        Pointer = (unsigned int)NdrClientCall3(
                                  (MIDL_STUBLESS_PROXY_INFO *)&stru_14006D330,
                                  0xDu,
                                  0LL,
                                  *(_QWORD *)(a1 + 560),
                                  v15).Pointer;
        break;
      case 0xD:
        LODWORD(v15) = SessionId;
        Pointer = (unsigned int)NdrClientCall3(
                                  (MIDL_STUBLESS_PROXY_INFO *)&stru_14006D330,
                                  0xEu,
                                  0LL,
                                  *(_QWORD *)(a1 + 560),
                                  v15).Pointer;
        break;
      default:
        goto LABEL_29;
    }
LABEL_35:
    v11 = Pointer;
    goto LABEL_36;
  }
  switch ( (_DWORD)v7 )
  {
    case 7:
      LODWORD(v15) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_14006D330,
                                8u,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v15).Pointer;
      goto LABEL_35;
    case 0:
      LODWORD(v15) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_14006D330,
                                1u,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v15,
                                dword_1400918C0,
                                a4).Pointer;
      goto LABEL_35;
    case 1:
      LODWORD(v15) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_14006D330,
                                0xCu,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v15).Pointer;
      goto LABEL_35;
    case 2:
      EnvBlockLength = GetEnvBlockLength(a5);
      LODWORD(v15) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_14006D330,
                                4u,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v15,
                                dword_1400918C0,
                                a4,
                                EnvBlockLength,
                                v13).Pointer;
      goto LABEL_35;
    case 3:
      LODWORD(v15) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_14006D330,
                                0xBu,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v15,
                                dword_1400918C0,
                                *a3,
                                a4).Pointer;
      goto LABEL_35;
    case 4:
      LODWORD(v15) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_14006D330,
                                5u,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v15).Pointer;
      goto LABEL_35;
    case 5:
      LODWORD(v15) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_14006D330,
                                6u,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v15).Pointer;
      goto LABEL_35;
  }
  if ( (_DWORD)v7 != 6 )
  {
LABEL_29:
    v11 = 0;
    goto LABEL_37;
  }
  LODWORD(v15) = SessionId;
  v11 = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14006D330, 7u, 0LL, *(_QWORD *)(a1 + 560), v15).Pointer;
LABEL_36:
  v10 = WPP_GLOBAL_Control;
LABEL_37:
  if ( v11 )
  {
    if ( v11 == 997 )
    {
      if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 1) != 0 && *((_BYTE *)v10 + 25) >= 4u )
        WPP_SF_SSS(
          *((_QWORD *)v10 + 2),
          0x44u,
          (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
          (const wchar_t *)a1,
          (__int64)off_14006F8D0[(int)v7],
          a4);
    }
    else if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 1) != 0 && *((_BYTE *)v10 + 25) >= 4u )
    {
      WPP_SF_SSD(
        *((_QWORD *)v10 + 2),
        0x45u,
        (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
        (const wchar_t *)a1,
        (__int64)off_14006F8D0[(int)v7]);
    }
  }
  else if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 1) != 0 && *((_BYTE *)v10 + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)v10 + 2),
      0x43u,
      (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
      (const wchar_t *)a1,
      (__int64)off_14006F8D0[(int)v7]);
  }
  WLEventWrite(&WLEvt_CallSubscriber_Stop, v7, (const unsigned __int16 *)a1);
  return v11;
}
