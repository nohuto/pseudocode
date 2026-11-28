/*
 * XREFs of ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140017080
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400155C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400081D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x140008420 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     WPP_SF_S @ 0x14004FC80 (WPP_SF_S.c)
 *     WPP_SF_SD @ 0x14005BD14 (WPP_SF_SD.c)
 *     WPP_SF_SS @ 0x14005E144 (WPP_SF_SS_ea_14005E144.c)
 *     WPP_SF_SSD @ 0x140066CA4 (WPP_SF_SSD.c)
 */

void __fastcall GetSubscriberDisplayName(struct _NOTIFICATION_CLIENT_DEF *a1, struct _NOTIFICATION_COMPONENT *a2)
{
  _QUERY_SERVICE_CONFIGW *v4; // rsi
  int v5; // r14d
  WCHAR *v6; // r15
  SC_HANDLE v7; // rax
  DWORD v8; // ebx
  HANDLE ProcessHeap; // rax
  _QUERY_SERVICE_CONFIGW *v10; // rax
  LPWSTR lpDisplayName; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  WCHAR *v14; // r8
  __int64 v15; // r10
  SC_HANDLE v16; // rax
  char LastError; // al
  int v18; // edx
  SC_HANDLE v19; // rcx
  HANDLE v20; // rax
  DWORD v21; // [rsp+28h] [rbp-60h]
  DWORD pcbBytesNeeded; // [rsp+A0h] [rbp+18h] BYREF
  _QUERY_SERVICE_CONFIGW *v23; // [rsp+A8h] [rbp+20h]

  v4 = 0LL;
  v23 = 0LL;
  v5 = 0;
  v6 = (WCHAR *)((char *)a2 + 34);
  if ( !*((_WORD *)a2 + 17) )
  {
    if ( _wcsicmp(*((const wchar_t **)a2 + 72), L"System-LSM") )
    {
      if ( !*((_QWORD *)a2 + 73) )
      {
        if ( !*((_QWORD *)a1 + 4) )
        {
          v16 = OpenSCManagerW(0LL, 0LL, 1u);
          *((_QWORD *)a1 + 4) = v16;
          if ( !v16 )
          {
            if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_35;
            }
            LastError = GetLastError();
            v18 = 72;
            goto LABEL_34;
          }
        }
        v7 = OpenServiceW(*((SC_HANDLE *)a1 + 4), *((LPCWSTR *)a2 + 72), 5u);
        *((_QWORD *)a2 + 73) = v7;
        if ( !v7 )
        {
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_35;
          }
          LastError = GetLastError();
          v18 = 73;
          goto LABEL_34;
        }
      }
      QueryServiceConfigW(*((SC_HANDLE *)a2 + 73), 0LL, 0, &pcbBytesNeeded);
      if ( GetLastError() != 122 )
      {
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_35;
        }
        LastError = GetLastError();
        v18 = 74;
        goto LABEL_34;
      }
      v8 = pcbBytesNeeded;
      ProcessHeap = GetProcessHeap();
      v10 = (_QUERY_SERVICE_CONFIGW *)HeapAlloc(ProcessHeap, 8u, v8);
      v4 = v10;
      v23 = v10;
      if ( v10 )
      {
        if ( !QueryServiceConfigW(*((SC_HANDLE *)a2 + 73), v10, pcbBytesNeeded, &pcbBytesNeeded) )
        {
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_35;
          }
          LastError = GetLastError();
          v18 = 75;
LABEL_34:
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            v18,
            (unsigned int)&WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
            (_DWORD)a2,
            LastError);
LABEL_35:
          v5 = 1;
          goto LABEL_52;
        }
        lpDisplayName = v4->lpDisplayName;
        v12 = 2147483646LL;
        v13 = 257LL;
        v14 = v6;
        v15 = 0LL;
        while ( v13 )
        {
          if ( !v12 || !*lpDisplayName )
            goto LABEL_14;
          *v14++ = *lpDisplayName++;
          --v13;
          --v12;
          ++v15;
        }
        --v14;
LABEL_14:
        *v14 = 0;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            76,
            (unsigned int)&WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
            (_DWORD)a2,
            (__int64)v6);
        }
      }
      else
      {
        v5 = 1;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          70,
          (unsigned int)&WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
          (_DWORD)a2,
          *((_QWORD *)a2 + 72));
      }
      if ( !LoadStringW(0LL, 0x771u, v6, 257) )
      {
        v5 = 1;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v21 = GetLastError();
          WPP_SF_SSD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            71,
            (unsigned int)&WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
            (_DWORD)a2,
            *((_QWORD *)a2 + 72),
            v21,
            1);
        }
      }
    }
  }
LABEL_52:
  if ( v4 )
  {
    v20 = GetProcessHeap();
    HeapFree(v20, 0, v4);
  }
  v19 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( v19 )
  {
    CloseServiceHandle(v19);
    *((_QWORD *)a2 + 73) = 0LL;
  }
  if ( v5 )
  {
    StringCchCopyW((unsigned __int16 *)a2 + 17, 0x101uLL, (size_t *)a2);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 77LL, &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids, a2);
    }
  }
}
