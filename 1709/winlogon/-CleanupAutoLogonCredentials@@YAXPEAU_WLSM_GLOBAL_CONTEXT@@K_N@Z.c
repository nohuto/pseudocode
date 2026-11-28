/*
 * XREFs of ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x1400274E4
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023780 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x140007458 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1400074F4 (_TlgKeywordOn.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140012270 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x1400343E8 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

void __fastcall CleanupAutoLogonCredentials(struct _WLSM_GLOBAL_CONTEXT *a1, int a2, char a3)
{
  unsigned int v5; // edi
  __int64 v6; // r9
  unsigned __int32 v7; // eax
  NTSTATUS v8; // eax
  __int64 v9; // r9
  unsigned __int32 v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // [rsp+30h] [rbp-C8h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-C0h] BYREF
  PVOID PolicyHandle; // [rsp+40h] [rbp-B8h] BYREF
  _DWORD v16[2]; // [rsp+48h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp-68h] BYREF
  int *v20; // [rsp+B0h] [rbp-48h]
  int v21; // [rsp+B8h] [rbp-40h]
  int v22; // [rsp+BCh] [rbp-3Ch]
  char *v23; // [rsp+C0h] [rbp-38h]
  int v24; // [rsp+C8h] [rbp-30h]
  int v25; // [rsp+CCh] [rbp-2Ch]
  _DWORD *v26; // [rsp+D0h] [rbp-28h]
  int v27; // [rsp+D8h] [rbp-20h]
  int v28; // [rsp+DCh] [rbp-1Ch]
  int v29; // [rsp+108h] [rbp+10h] BYREF

  v29 = a2;
  phkResult = 0LL;
  ObjectAttributes.Length = 0;
  memset_0(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  PolicyHandle = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v5 = 0;
  if ( *((int *)a1 + 11) >= 0 && *((_DWORD *)a1 + 12) == -1073741232 )
  {
    a3 = 1;
    v5 = 1;
    v16[1] = 1;
    *((_DWORD *)a1 + 12) = 0;
  }
  if ( a3 )
  {
    if ( CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)a1)
      && hProvider > 5u
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v20 = &v29;
      v21 = 4;
      v22 = 0;
      v13 = v5;
      v23 = &v13;
      v24 = 1;
      v25 = 0;
      v16[0] = *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL);
      v26 = v16;
      v27 = 4;
      v28 = 0;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_140081151,
        (LPCGUID)(v6 + 8),
        0LL,
        5u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( !v29 )
      CSession::SetAutoLock(*((_QWORD *)a1 + 2), 1LL, v5);
    v7 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
           0,
           0x2001Fu,
           &phkResult);
    if ( !v7 )
    {
      RegDeleteValueW(phkResult, L"AutoAdminLogon");
      RegDeleteValueW(phkResult, L"DefaultUserName");
      RegDeleteValueW(phkResult, L"DefaultDomainName");
      RegDeleteValueW(phkResult, L"AutoLogonCount");
      v8 = LsaOpenPolicy(0LL, &ObjectAttributes, 0x20u, &PolicyHandle);
      v9 = (unsigned int)v8;
      if ( v8 < 0 )
      {
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_34;
        }
        v11 = 39LL;
        v12 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      }
      else
      {
        RtlInitUnicodeString(&DestinationString, L"DefaultPassword");
        v10 = LsaStorePrivateData(PolicyHandle, &DestinationString, 0LL);
        if ( (int)(v10 + 0x80000000) < 0 || v10 == -1073741772 )
        {
          RegDeleteValueW(phkResult, L"ForceAutoLockOnLogon");
          goto LABEL_34;
        }
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_34;
        }
        v11 = 38LL;
        v9 = v10;
        v12 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      }
      WPP_SF_D(v12, v11, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v9);
      goto LABEL_34;
    }
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v7);
    }
  }
  else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
  }
LABEL_34:
  RegCloseKey(phkResult);
  if ( PolicyHandle )
    LsaClose(PolicyHandle);
}
