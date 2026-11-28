/*
 * XREFs of ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x1400316E0
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000AC20 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140014660 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     _TlgKeywordOn @ 0x1400497C0 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x14007BAB4 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 */

void __fastcall CleanupAutoLogonCredentials(struct _WLSM_GLOBAL_CONTEXT *a1, int a2, char a3)
{
  unsigned int v5; // esi
  const struct _TlgProvider_t *v6; // rcx
  __int64 v7; // r9
  unsigned __int32 v8; // eax
  NTSTATUS v9; // eax
  __int64 v10; // r9
  unsigned __int32 v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  char v14; // [rsp+30h] [rbp-E8h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-E0h] BYREF
  PVOID PolicyHandle; // [rsp+40h] [rbp-D8h] BYREF
  _DWORD v17[2]; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-C0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+A0h] [rbp-78h] BYREF
  __int64 *v22; // [rsp+C0h] [rbp-58h]
  int v23; // [rsp+C8h] [rbp-50h]
  int v24; // [rsp+CCh] [rbp-4Ch]
  int *v25; // [rsp+D0h] [rbp-48h]
  int v26; // [rsp+D8h] [rbp-40h]
  int v27; // [rsp+DCh] [rbp-3Ch]
  char *v28; // [rsp+E0h] [rbp-38h]
  int v29; // [rsp+E8h] [rbp-30h]
  int v30; // [rsp+ECh] [rbp-2Ch]
  _DWORD *v31; // [rsp+F0h] [rbp-28h]
  int v32; // [rsp+F8h] [rbp-20h]
  int v33; // [rsp+FCh] [rbp-1Ch]
  int v34; // [rsp+128h] [rbp+10h] BYREF

  v34 = a2;
  phkResult = 0LL;
  memset_0(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  PolicyHandle = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v5 = 0;
  *(_DWORD *)(*((_QWORD *)a1 + 2) + 360LL) = 0;
  if ( *((int *)a1 + 13) >= 0 && *((_DWORD *)a1 + 14) == -1073741232 )
  {
    a3 = 1;
    v5 = 1;
    v17[1] = 1;
    *((_DWORD *)a1 + 14) = 0;
  }
  if ( a3 )
  {
    if ( CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)a1)
      && hProvider > 5u
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800000000000uLL) )
    {
      v18 = 0x1000000LL;
      v22 = &v18;
      v23 = 8;
      v24 = 0;
      v25 = &v34;
      v26 = 4;
      v27 = 0;
      v14 = v5;
      v28 = &v14;
      v29 = 1;
      v30 = 0;
      v17[0] = *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL);
      v31 = v17;
      v32 = 4;
      v33 = 0;
      TlgWrite(v6, &unk_1400A3EBC, (LPCGUID)(v7 + 8), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v34 )
      *(_DWORD *)(*((_QWORD *)a1 + 2) + 360LL) = 1;
    else
      CSession::SetAutoLock(*((_QWORD *)a1 + 2), 1LL, v5);
    v8 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
           0,
           0x2001Fu,
           &phkResult);
    if ( !v8 )
    {
      RegDeleteValueW(phkResult, L"AutoAdminLogon");
      RegDeleteValueW(phkResult, L"DefaultUserName");
      RegDeleteValueW(phkResult, L"DefaultDomainName");
      RegDeleteValueW(phkResult, L"AutoLogonCount");
      v9 = LsaOpenPolicy(0LL, &ObjectAttributes, 0x20u, &PolicyHandle);
      v10 = (unsigned int)v9;
      if ( v9 < 0 )
      {
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_34;
        }
        v12 = 38LL;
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
        v12 = 37LL;
        v10 = v11;
        v13 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      }
      WPP_SF_d(v13, v12, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v10);
      goto LABEL_34;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v8);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
  }
LABEL_34:
  RegCloseKey(phkResult);
  if ( PolicyHandle )
    LsaClose(PolicyHandle);
}
