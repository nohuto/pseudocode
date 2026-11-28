/*
 * XREFs of ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x140020420
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023410 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400128BC (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x14003C844 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 */

void __fastcall CleanupAutoLogonCredentials(struct _WLSM_GLOBAL_CONTEXT *a1, int a2, char a3)
{
  unsigned int v5; // esi
  const struct _TlgProvider_t *v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rax
  LSTATUS v9; // eax
  NTSTATUS v10; // r9d
  NTSTATUS v11; // eax
  unsigned __int16 v12; // dx
  __int64 v13; // rcx
  char v14; // [rsp+30h] [rbp-C8h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-C0h] BYREF
  PVOID PolicyHandle; // [rsp+40h] [rbp-B8h] BYREF
  _DWORD v17[2]; // [rsp+48h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp-68h] BYREF
  int *v21; // [rsp+B0h] [rbp-48h]
  int v22; // [rsp+B8h] [rbp-40h]
  int v23; // [rsp+BCh] [rbp-3Ch]
  char *v24; // [rsp+C0h] [rbp-38h]
  int v25; // [rsp+C8h] [rbp-30h]
  int v26; // [rsp+CCh] [rbp-2Ch]
  _DWORD *v27; // [rsp+D0h] [rbp-28h]
  int v28; // [rsp+D8h] [rbp-20h]
  int v29; // [rsp+DCh] [rbp-1Ch]
  int v30; // [rsp+108h] [rbp+10h] BYREF

  v30 = a2;
  phkResult = 0LL;
  memset_0(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  PolicyHandle = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v5 = 0;
  *(_DWORD *)(*((_QWORD *)a1 + 2) + 336LL) = 0;
  if ( *((int *)a1 + 11) >= 0 && *((_DWORD *)a1 + 12) == -1073741232 )
  {
    a3 = 1;
    v5 = 1;
    v17[1] = 1;
    *((_DWORD *)a1 + 12) = 0;
  }
  if ( a3 )
  {
    if ( CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)a1)
      && hProvider > 5u
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v21 = &v30;
      v22 = 4;
      v23 = 0;
      v14 = v5;
      v24 = &v14;
      v25 = 1;
      v26 = 0;
      v17[0] = *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL);
      v27 = v17;
      v28 = 4;
      v29 = 0;
      TlgWrite(v6, &unk_1400763A5, (LPCGUID)(v7 + 8), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v8 = *((_QWORD *)a1 + 2);
    if ( v30 )
      *(_DWORD *)(v8 + 336) = 1;
    else
      CSession::SetAutoLock(v8, 1LL, v5);
    v9 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
           0,
           0x2001Fu,
           &phkResult);
    if ( !v9 )
    {
      RegDeleteValueW(phkResult, L"AutoAdminLogon");
      RegDeleteValueW(phkResult, L"DefaultUserName");
      RegDeleteValueW(phkResult, L"DefaultDomainName");
      RegDeleteValueW(phkResult, L"AutoLogonCount");
      v10 = LsaOpenPolicy(0LL, &ObjectAttributes, 0x20u, &PolicyHandle);
      if ( v10 < 0 )
      {
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_34;
        }
        v12 = 39;
        v13 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      }
      else
      {
        RtlInitUnicodeString(&DestinationString, L"DefaultPassword");
        v11 = LsaStorePrivateData(PolicyHandle, &DestinationString, 0LL);
        if ( (int)(v11 + 0x80000000) < 0 || v11 == -1073741772 )
        {
          RegDeleteValueW(phkResult, L"ForceAutoLockOnLogon");
          goto LABEL_34;
        }
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_34;
        }
        v12 = 38;
        v10 = v11;
        v13 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      }
      WPP_SF_d(v13, v12, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, v10);
      goto LABEL_34;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x25u,
        (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
        v9);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x28u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
  }
LABEL_34:
  RegCloseKey(phkResult);
  if ( PolicyHandle )
    LsaClose(PolicyHandle);
}
