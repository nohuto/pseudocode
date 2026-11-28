/*
 * XREFs of ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140058FAC
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400594DC (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14000AA38 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_S @ 0x140010B10 (WPP_SF_S.c)
 *     WPP_SF_SD @ 0x140029BB8 (WPP_SF_SD.c)
 *     WPP_SF_SS @ 0x14002D14C (WPP_SF_SS_ea_14002D14C.c)
 *     WPP_SF_SSD @ 0x14004C9D4 (WPP_SF_SSD.c)
 *     NotifyAllocate @ 0x14005A90C (NotifyAllocate.c)
 *     NotifyFree @ 0x14005A934 (NotifyFree.c)
 */

void __fastcall GetSubscriberDisplayName(struct _NOTIFICATION_CLIENT_DEF *a1, struct _NOTIFICATION_COMPONENT *a2)
{
  _QUERY_SERVICE_CONFIGW *v4; // r14
  int v5; // edi
  WCHAR *v6; // r15
  SC_HANDLE v7; // rax
  SC_HANDLE v8; // rax
  unsigned __int16 v9; // dx
  _QUERY_SERVICE_CONFIGW *v10; // rax
  SC_HANDLE v11; // rcx
  DWORD pcbBytesNeeded; // [rsp+80h] [rbp+18h] BYREF
  _QUERY_SERVICE_CONFIGW *v13; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0LL;
  v13 = 0LL;
  v5 = 0;
  v6 = (WCHAR *)((char *)a2 + 34);
  if ( *((_WORD *)a2 + 17) )
    goto LABEL_42;
  if ( !_wcsicmp(*((const wchar_t **)a2 + 72), L"System-LSM") )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x46u,
        (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
        (const wchar_t *)a2,
        *((_QWORD *)a2 + 72));
    }
    if ( !LoadStringW(0LL, 0x771u, v6, 257) )
    {
      v5 = 1;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        GetLastError();
        WPP_SF_SSD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x47u,
          (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
          (const wchar_t *)a2,
          *((_QWORD *)a2 + 72));
      }
    }
    goto LABEL_42;
  }
  v7 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( !v7 )
  {
    v8 = (SC_HANDLE)*((_QWORD *)a1 + 4);
    if ( !v8 )
    {
      v8 = OpenSCManagerW(0LL, 0LL, 1u);
      *((_QWORD *)a1 + 4) = v8;
      if ( !v8 )
      {
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_20;
        }
        GetLastError();
        v9 = 72;
LABEL_19:
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v9,
          (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
          (const wchar_t *)a2);
LABEL_20:
        v5 = 1;
        goto LABEL_42;
      }
    }
    v7 = OpenServiceW(v8, *((LPCWSTR *)a2 + 72), 5u);
    *((_QWORD *)a2 + 73) = v7;
    if ( !v7 )
    {
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_20;
      }
      GetLastError();
      v9 = 73;
      goto LABEL_19;
    }
  }
  QueryServiceConfigW(v7, 0LL, 0, &pcbBytesNeeded);
  if ( GetLastError() != 122 )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_20;
    }
    GetLastError();
    v9 = 74;
    goto LABEL_19;
  }
  v10 = (_QUERY_SERVICE_CONFIGW *)NotifyAllocate(pcbBytesNeeded);
  v4 = v10;
  v13 = v10;
  if ( !v10 )
  {
    v5 = 1;
    goto LABEL_42;
  }
  if ( !QueryServiceConfigW(*((SC_HANDLE *)a2 + 73), v10, pcbBytesNeeded, &pcbBytesNeeded) )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_20;
    }
    GetLastError();
    v9 = 75;
    goto LABEL_19;
  }
  StringCchCopyW((unsigned __int16 *)v6, 0x101uLL, (size_t *)v4->lpDisplayName);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x4Cu,
      (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
      (const wchar_t *)a2,
      (__int64)v6);
  }
LABEL_42:
  if ( v4 )
    NotifyFree(&v13);
  v11 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( v11 )
  {
    CloseServiceHandle(v11);
    *((_QWORD *)a2 + 73) = 0LL;
  }
  if ( v5 )
  {
    StringCchCopyW((unsigned __int16 *)v6, 0x101uLL, (size_t *)a2);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Du,
        (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
        (const wchar_t *)a2);
    }
  }
}
