/*
 * XREFs of ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAI@Z @ 0x14002E6D8
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011560 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x140014AC0 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     WluiRequestCredentials @ 0x1400223FC (WluiRequestCredentials.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002F808 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140033094 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140033B7C (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140033CB0 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x140033F5C (IsMinCredGetLogonTypePresent.c)
 *     memcpy_0 @ 0x140034CD6 (memcpy_0.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_S @ 0x14004FC80 (WPP_SF_S.c)
 *     ?FetchAutoLogonCredentials@@YAHPEAGKPEAH0K0K@Z @ 0x140067070 (-FetchAutoLogonCredentials@@YAHPEAGKPEAH0K0K@Z.c)
 *     ?FixGroupMembership@@YAKXZ @ 0x14006733C (-FixGroupMembership@@YAKXZ.c)
 *     ?WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z @ 0x140068A34 (-WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z.c)
 */

unsigned int __fastcall RequestCredentials(__int64 a1, int a2, int a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int result; // eax
  _LUID *v13; // rax
  _LUID *v14; // rbx
  __int64 v15; // rax
  const WCHAR *v16; // rbx
  void *v17; // rax
  const void **v18; // rdx
  void *v19; // rax
  __int64 v20; // rdx
  unsigned int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  int v25; // eax
  unsigned int v26; // r15d
  char *v27; // rax
  char *v28; // rsi
  unsigned __int16 v29; // ax
  unsigned int v30; // r14d
  unsigned __int16 *v31; // rsi
  unsigned int v32; // [rsp+20h] [rbp-E0h]
  unsigned int v33; // [rsp+30h] [rbp-D0h]
  int v34[2]; // [rsp+40h] [rbp-C0h] BYREF
  _LUID SourceLuid; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v36[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int16 Src[264]; // [rsp+470h] [rbp+370h] BYREF

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 148LL) == 1 || !(unsigned __int8)IsWinLogonExtPresent() )
  {
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(a1) )
    {
      *(_QWORD *)v34 = 0LL;
      result = WinStationGetUserCredentials(v34);
      if ( !result )
      {
        v19 = WLAlloc(*(unsigned int *)(*(_QWORD *)v34 + 8LL));
        if ( v19 )
        {
          v20 = *(_QWORD *)v34;
          *(_OWORD *)a5 = **(_OWORD **)v34;
          *(_QWORD *)(a5 + 16) = v19;
          memcpy_0(v19, *(const void **)(v20 + 16), *(unsigned int *)(v20 + 8));
          WinStationFreeUserCredentials(*(_QWORD *)v34);
          goto LABEL_61;
        }
        WinStationFreeUserCredentials(*(_QWORD *)v34);
        return 14;
      }
    }
    else
    {
      memset_0(Src, 0, 0x208uLL);
      memset_0(v36, 0, 0x208uLL);
      memset_0(Name, 0, 0x208uLL);
      result = FixGroupMembership();
      if ( !result )
      {
        if ( !(unsigned int)FetchAutoLogonCredentials(Name, v21, v34, Src, v32, v36, v33)
          && (!(unsigned __int8)IsMinCredGetLogonTypePresent()
           || !(unsigned int)MinCredGetLogonCredentials(Name, 260LL, v34, Src, 260, v36, 260)) )
        {
          return 13;
        }
        v22 = -1LL;
        v23 = -1LL;
        do
          ++v23;
        while ( Name[v23] );
        v24 = -1LL;
        do
          ++v24;
        while ( v36[v24] );
        v25 = v24 + v23;
        do
          ++v22;
        while ( Src[v22] );
        v26 = 2 * (v22 + v25) + 70;
        v27 = (char *)WLAlloc(v26);
        v14 = (_LUID *)v27;
        if ( v27 )
        {
          v28 = v27 + 64;
          v29 = WluipCopyToUnicodeString(
                  (unsigned __int16 *)Name,
                  (unsigned __int16 *)v27 + 32,
                  (struct _UNICODE_STRING *)(v27 + 24));
          v30 = HIWORD(v14[3].LowPart) + 64;
          v31 = (unsigned __int16 *)&v28[v29];
          v14[4] = (_LUID)64LL;
          if ( v34[0] )
          {
            v31 = (unsigned __int16 *)((char *)v31
                                     + WluipCopyToUnicodeString(Src, v31, (struct _UNICODE_STRING *)&v14[1]));
            v14[2] = (_LUID)v30;
            v30 += HIWORD(v14[1].LowPart);
          }
          else
          {
            v14[1].LowPart = 0;
            v14[2] = 0LL;
          }
          if ( v36[0] )
          {
            WluipCopyToUnicodeString(v36, v31, (struct _UNICODE_STRING *)&v14[5]);
            v14[6] = (_LUID)v30;
          }
          else
          {
            v14[5].LowPart = 0;
            v14[6] = 0LL;
          }
          v14->LowPart = 2;
          *(_DWORD *)(a5 + 8) = v26;
          goto LABEL_60;
        }
        return 14;
      }
    }
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 16);
    if ( RtlGetActiveConsoleId() != *(_DWORD *)(v9 + 88) && (unsigned int)IsWinStationConnectAndLockDesktopPresent(v10) )
    {
      v34[0] = 0;
      SourceLuid = 0LL;
      result = WinStationGetRestrictedLogonInfo(v34, &SourceLuid);
      if ( result )
        return result;
      if ( v34[0] )
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 292LL) = 1;
        v13 = (_LUID *)WLAlloc(0x40uLL);
        v14 = v13;
        if ( v13 )
        {
          v13->LowPart = 84;
          RtlCopyLuid(v13 + 7, &SourceLuid);
          *(_DWORD *)(a5 + 8) = 64;
LABEL_60:
          *(_QWORD *)(a5 + 16) = v14;
LABEL_61:
          if ( a6 )
            *a6 = 0;
          return 0;
        }
        return 14;
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 236LL) )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids);
      }
      if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() && IsUserManagerServiceAvailable() )
      {
        v15 = *(_QWORD *)(a1 + 16);
        *(_QWORD *)v34 = 0LL;
        SourceLuid = 0LL;
        v16 = *(const WCHAR **)(v15 + 240);
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            57LL,
            &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids,
            *(_QWORD *)(v15 + 240));
        }
        if ( ConvertStringSidToSidW(v16, (PSID *)&SourceLuid) )
        {
          if ( (int)((__int64 (__fastcall *)(_QWORD, _QWORD))UMgrGetCachedCredentials)(SourceLuid, v34) < 0 )
          {
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 59LL, &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids);
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids);
            }
            v17 = WLAlloc(*(unsigned int *)(*(_QWORD *)v34 + 8LL));
            if ( v17 )
            {
              v18 = *(const void ***)v34;
              *(_OWORD *)a5 = **(_OWORD **)v34;
              *(_QWORD *)(a5 + 16) = v17;
              memcpy_0(v17, v18[2], *((unsigned int *)v18 + 2));
              UMgrFreeUserCredentials(*(_QWORD *)v34);
              return 0;
            }
            UMgrFreeUserCredentials(*(_QWORD *)v34);
          }
        }
      }
    }
    return WluiRequestCredentials(a2, a3, v11, a5, a6);
  }
  return result;
}
