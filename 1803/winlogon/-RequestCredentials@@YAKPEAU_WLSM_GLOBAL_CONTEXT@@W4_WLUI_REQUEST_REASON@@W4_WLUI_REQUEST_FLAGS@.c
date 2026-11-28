/*
 * XREFs of ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAI@Z @ 0x1400518F8
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B110 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140003ABC (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x140003D68 (IsMinCredGetLogonTypePresent.c)
 *     ?GetUMgrCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x140004EE0 (-GetUMgrCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     memcpy_0 @ 0x140006136 (memcpy_0.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?FetchAutoLogonCredentials@@YAHPEAGKPEAH0K0K@Z @ 0x14004EFEC (-FetchAutoLogonCredentials@@YAHPEAGKPEAH0K0K@Z.c)
 *     ?FixGroupMembership@@YAKXZ @ 0x14004F2B8 (-FixGroupMembership@@YAKXZ.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400509E0 (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z @ 0x1400525CC (-WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WluiRequestCredentials @ 0x14006B654 (WluiRequestCredentials.c)
 */

unsigned int __fastcall RequestCredentials(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        struct _CRED_PROV_CREDENTIAL *a5,
        _DWORD *a6)
{
  unsigned int result; // eax
  void *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  int v16; // eax
  unsigned int v17; // r12d
  char *v18; // rax
  _LUID *v19; // rbx
  char *v20; // r14
  unsigned __int16 v21; // ax
  unsigned int v22; // r15d
  unsigned __int16 *v23; // r14
  _LUID v24; // rcx
  _LUID v25; // rax
  int v26; // r8d
  int v27; // eax
  _LUID *v28; // rax
  unsigned int v29; // [rsp+20h] [rbp-E0h]
  int v30[2]; // [rsp+40h] [rbp-C0h] BYREF
  _LUID SourceLuid; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v32[264]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t Name[264]; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int16 Src[264]; // [rsp+470h] [rbp+370h] BYREF

  if ( (unsigned int)IsNoLogonUIMode((struct _WLSM_GLOBAL_CONTEXT *)a1) )
  {
    if ( IsWinStationConnectAndLockDesktopPresent() )
    {
      *(_QWORD *)v30 = 0LL;
      result = WinStationGetUserCredentials(v30);
      if ( result )
        return result;
      v10 = WLAlloc(*(unsigned int *)(*(_QWORD *)v30 + 8LL));
      if ( !v10 )
      {
        WinStationFreeUserCredentials(*(_QWORD *)v30);
        return 14;
      }
      v11 = *(_QWORD *)v30;
      *(_OWORD *)a5 = **(_OWORD **)v30;
      *((_QWORD *)a5 + 2) = v10;
      memcpy_0(v10, *(const void **)(v11 + 16), *(unsigned int *)(v11 + 8));
      WinStationFreeUserCredentials(*(_QWORD *)v30);
      goto LABEL_28;
    }
    memset_0(Src, 0, 0x208uLL);
    memset_0(v32, 0, 0x208uLL);
    memset_0(Name, 0, 0x208uLL);
    result = FixGroupMembership();
    if ( result )
      return result;
    if ( !(unsigned int)FetchAutoLogonCredentials(Name, v12, v30, Src, v29, v32)
      && (!IsMinCredGetLogonTypePresent()
       || !(unsigned int)MinCredGetLogonCredentials(Name, 260LL, v30, Src, 260, v32, 260)) )
    {
      return 13;
    }
    v13 = -1LL;
    v14 = -1LL;
    do
      ++v14;
    while ( Name[v14] );
    v15 = -1LL;
    do
      ++v15;
    while ( v32[v15] );
    v16 = v15 + v14;
    do
      ++v13;
    while ( Src[v13] );
    v17 = 2 * (v13 + v16) + 70;
    v18 = (char *)WLAlloc(v17);
    v19 = (_LUID *)v18;
    if ( !v18 )
      return 14;
    v20 = v18 + 64;
    v21 = WluipCopyToUnicodeString(Name, (unsigned __int16 *)v18 + 32, (struct _UNICODE_STRING *)(v18 + 24));
    v22 = HIWORD(v19[3].LowPart) + 64;
    v23 = (unsigned __int16 *)&v20[v21];
    v19[4] = (_LUID)64LL;
    if ( v30[0] )
    {
      v23 = (unsigned __int16 *)((char *)v23 + WluipCopyToUnicodeString(Src, v23, (struct _UNICODE_STRING *)&v19[1]));
      v24 = (_LUID)v22;
      v22 += HIWORD(v19[1].LowPart);
    }
    else
    {
      v19[1].LowPart = 0;
      v24 = 0LL;
    }
    v19[2] = v24;
    if ( v32[0] )
    {
      WluipCopyToUnicodeString(v32, v23, (struct _UNICODE_STRING *)&v19[5]);
      v25 = (_LUID)v22;
    }
    else
    {
      v19[5].LowPart = 0;
      v25 = 0LL;
    }
    v19[6] = v25;
    v19->LowPart = 2;
    *((_DWORD *)a5 + 2) = v17;
LABEL_27:
    *((_QWORD *)a5 + 2) = v19;
LABEL_28:
    if ( a6 )
      *a6 = 0;
    return 0;
  }
  if ( !CSession::IsBoundToConsole(*(CSession **)(a1 + 16)) )
  {
    LOBYTE(v27) = IsWinStationConnectAndLockDesktopPresent();
    if ( v27 )
    {
      v30[0] = 0;
      SourceLuid = 0LL;
      result = WinStationGetRestrictedLogonInfo(v30, &SourceLuid);
      if ( result )
        return result;
      if ( v30[0] )
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 300LL) = 1;
        v28 = (_LUID *)WLAlloc(0x40uLL);
        v19 = v28;
        if ( !v28 )
          return 14;
        v28->LowPart = 84;
        RtlCopyLuid(v28 + 7, &SourceLuid);
        *((_DWORD *)a5 + 2) = 64;
        goto LABEL_27;
      }
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 236LL)
    && !(unsigned int)GetUMgrCredentials((struct _WLSM_GLOBAL_CONTEXT *)a1, a5) )
  {
    return 0;
  }
  return WluiRequestCredentials(a2, a3, v26, (_DWORD)a5, (__int64)a6);
}
