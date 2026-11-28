/*
 * XREFs of ?GetUMgrCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x140004EE0
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B760 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAI@Z @ 0x1400518F8 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140003988 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     ?Provider@WinlogonProvider@@SAQEBU_TlgProvider_t@@XZ @ 0x140004980 (-Provider@WinlogonProvider@@SAQEBU_TlgProvider_t@@XZ.c)
 *     memcpy_0 @ 0x140006136 (memcpy_0.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_S @ 0x140010B10 (WPP_SF_S.c)
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x140050BA4 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

__int64 __fastcall GetUMgrCredentials(struct _WLSM_GLOBAL_CONTEXT *a1, struct _CRED_PROV_CREDENTIAL *a2)
{
  __int64 v4; // rax
  const WCHAR *v5; // rbx
  DWORD LastError; // eax
  CMachine *v7; // rcx
  __int64 v8; // rdx
  int CachedCredentials; // eax
  unsigned __int16 v10; // bx
  void *v11; // rax
  __int64 v12; // rdx
  PSID v13; // rcx
  __int64 v14; // rbx
  const struct _TlgProvider_t *v15; // rax
  bool v17; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-35h] BYREF
  __int64 v19; // [rsp+38h] [rbp-31h] BYREF
  PSID Sid; // [rsp+40h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-19h] BYREF
  bool *v22; // [rsp+70h] [rbp+7h]
  int v23; // [rsp+78h] [rbp+Fh]
  int v24; // [rsp+7Ch] [rbp+13h]
  unsigned int *v25; // [rsp+80h] [rbp+17h]
  int v26; // [rsp+88h] [rbp+1Fh]
  int v27; // [rsp+8Ch] [rbp+23h]

  v18 = 0;
  v19 = 0LL;
  Sid = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, &WPP_66ca2ea141b031787ddea76868b1db07_Traceguids);
  }
  if ( IsUMgrLaunchShellInfrastructureHostPresent() && (unsigned int)IsUserManagerServiceAvailable() )
  {
    v4 = *((_QWORD *)a1 + 2);
    v5 = *(const WCHAR **)(v4 + 248);
    if ( !v5 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_66ca2ea141b031787ddea76868b1db07_Traceguids);
      }
      v18 = 13;
      goto LABEL_45;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        59LL,
        &WPP_66ca2ea141b031787ddea76868b1db07_Traceguids,
        *(_QWORD *)(v4 + 248));
    }
    if ( !ConvertStringSidToSidW(v5, &Sid) )
    {
      LastError = GetLastError();
      v18 = LastError;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_45;
      }
      v8 = 60LL;
LABEL_22:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_66ca2ea141b031787ddea76868b1db07_Traceguids, LastError);
      goto LABEL_45;
    }
    CachedCredentials = UMgrGetCachedCredentials(Sid, &v19);
    v10 = CachedCredentials;
    if ( CachedCredentials >= 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, &WPP_66ca2ea141b031787ddea76868b1db07_Traceguids);
      }
      if ( a2 )
      {
        v11 = WLAlloc(*(unsigned int *)(v19 + 8));
        if ( v11 )
        {
          v12 = v19;
          *(_OWORD *)a2 = *(_OWORD *)v19;
          *((_QWORD *)a2 + 2) = v11;
          memcpy_0(v11, *(const void **)(v12 + 16), *(unsigned int *)(v12 + 8));
          goto LABEL_45;
        }
        LastError = GetLastError();
        v18 = LastError;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 63LL;
          goto LABEL_22;
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          61LL,
          &WPP_66ca2ea141b031787ddea76868b1db07_Traceguids,
          (unsigned int)CachedCredentials);
      }
      v18 = v10;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_66ca2ea141b031787ddea76868b1db07_Traceguids);
    }
    v18 = 50;
  }
LABEL_45:
  if ( v19 )
    UMgrFreeUserCredentials();
  v13 = Sid;
  if ( Sid )
    LocalFree(Sid);
  v14 = *((_QWORD *)a1 + 2);
  if ( *(_QWORD *)(v14 + 248) )
    UHHeapFree(v14 + 248);
  *(_QWORD *)(v14 + 248) = 0LL;
  v17 = a2 != 0LL;
  v15 = WinlogonProvider::Provider((__int64)v13);
  if ( *(_DWORD *)v15 > 5u )
  {
    v24 = 0;
    v27 = 0;
    v22 = &v17;
    v25 = &v18;
    v23 = 1;
    v26 = 4;
    TlgWrite(v15, &unk_140076A53, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v18;
}
