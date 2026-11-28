/*
 * XREFs of ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x14006A574
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F30 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400148C8 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140016860 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     UHHeapFree @ 0x1400326B8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003298C (-WLAlloc@@YAPEAX_K@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x140048E3C (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x14004C27C (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     memcpy_0 @ 0x14004E95E (memcpy_0.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ??$ConnectCandidateUser@AEB_NAEB_N_NAEA_NAEAK@WinlogonProvider@@SAXAEB_N0$$QEA_NAEA_NAEAK@Z @ 0x140069C5C (--$ConnectCandidateUser@AEB_NAEB_N_NAEA_NAEAK@WinlogonProvider@@SAXAEB_N0$$QEA_NAEA_NAEAK@Z.c)
 *     ?IsAdmin@@YA_NPEAX@Z @ 0x1400846F8 (-IsAdmin@@YA_NPEAX@Z.c)
 */

__int64 __fastcall AttemptAADConnect(struct _WLSM_GLOBAL_CONTEXT *a1, void *a2, char a3, struct _LUID a4, void *a5)
{
  unsigned int v8; // esi
  bool v9; // zf
  __int64 v10; // rax
  void *v11; // r13
  unsigned int v12; // r14d
  void *v13; // r12
  NTSTATUS v14; // r15d
  CMachine *v15; // rcx
  unsigned __int16 v16; // dx
  int v17; // eax
  NTSTATUS v18; // eax
  ULONG v19; // eax
  NTSTATUS v20; // r9d
  unsigned __int16 *v21; // r15
  _OWORD *v22; // rax
  CMachine *v23; // rcx
  unsigned __int16 v24; // dx
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  unsigned int v28; // edi
  char *v29; // rax
  PSID v30; // r8
  void *v31; // xmm1_8
  int v32; // eax
  ULONG v33; // edi
  bool v35[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v36; // [rsp+44h] [rbp-BCh]
  char v37[8]; // [rsp+48h] [rbp-B8h] BYREF
  bool v38; // [rsp+50h] [rbp-B0h] BYREF
  bool v39[3]; // [rsp+51h] [rbp-AFh] BYREF
  ULONG v40; // [rsp+54h] [rbp-ACh] BYREF
  NTSTATUS ProtocolStatus; // [rsp+58h] [rbp-A8h] BYREF
  ULONG ReturnBufferLength; // [rsp+5Ch] [rbp-A4h] BYREF
  int v43; // [rsp+60h] [rbp-A0h] BYREF
  ULONG AuthenticationPackage; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v45; // [rsp+68h] [rbp-98h]
  PVOID Buffer; // [rsp+70h] [rbp-90h] BYREF
  HANDLE LsaHandle; // [rsp+78h] [rbp-88h] BYREF
  PSID pSourceSid; // [rsp+80h] [rbp-80h]
  struct _WLSM_GLOBAL_CONTEXT *v49; // [rsp+88h] [rbp-78h]
  _STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  __int128 v51; // [rsp+A0h] [rbp-60h]
  void *v52; // [rsp+B0h] [rbp-50h]
  __int128 v53; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v54; // [rsp+D0h] [rbp-30h]
  __int128 v55; // [rsp+E0h] [rbp-20h]
  __int128 v56; // [rsp+F0h] [rbp-10h]
  int ProtocolSubmitBuffer; // [rsp+100h] [rbp+0h] BYREF
  __int128 v58; // [rsp+104h] [rbp+4h]
  char pDestinationSid[76]; // [rsp+114h] [rbp+14h] BYREF

  pSourceSid = a5;
  v49 = a1;
  v37[0] = a3;
  v8 = 0;
  v9 = (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled((__int64)a1) == 0;
  v10 = *((_QWORD *)a1 + 4);
  v39[0] = !v9;
  v38 = (unsigned int)(*(_DWORD *)(v10 + 520) - 1) <= 1;
  v35[0] = IsAdmin(a2);
  memset_0(&ProtocolSubmitBuffer, 0, 0x58uLL);
  LsaHandle = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  Buffer = 0LL;
  ReturnBufferLength = 0;
  ProtocolStatus = 0;
  AuthenticationPackage = 0;
  memset_0(&v53, 0, 0x40uLL);
  *(_QWORD *)&v51 = 0LL;
  HIDWORD(v51) = 0;
  v11 = 0LL;
  v36 = 0;
  v12 = 0;
  v45 = 0;
  v13 = 0LL;
  v43 = 0;
  v14 = LsaLookupUserAccountType(a5, &v43);
  if ( v14 < 0 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v16 = 73;
LABEL_6:
    WPP_SF_d(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v14);
LABEL_7:
    v40 = RtlNtStatusToDosError(v14);
LABEL_8:
    v12 = 0;
    goto LABEL_72;
  }
  if ( v39[0] && v38 && !v35[0] && !v37[0] && IsCamCleanupDisardedCandidateAccountsPresent() && v43 == 5 )
  {
    ProtocolSubmitBuffer = 15;
    v58 = xmmword_1400A6638;
    CopySid(0x44u, pDestinationSid, pSourceSid);
    v17 = CGlobalStore::GetLsaHandle(xGlobalContext, &LsaHandle);
    v40 = v17;
    if ( v17 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Au,
          (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids,
          v17);
        goto LABEL_8;
      }
      goto LABEL_65;
    }
    RtlInitString(&DestinationString, "CloudAP");
    v14 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, &AuthenticationPackage);
    if ( v14 < 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_7;
      }
      v16 = 75;
      goto LABEL_6;
    }
    v18 = LsaCallAuthenticationPackage(
            LsaHandle,
            AuthenticationPackage,
            &ProtocolSubmitBuffer,
            0x58u,
            &Buffer,
            &ReturnBufferLength,
            &ProtocolStatus);
    v14 = v18;
    if ( v18 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsass.exe", v18, ProtocolStatus);
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_7;
      }
      v16 = 76;
      goto LABEL_6;
    }
    if ( !Buffer )
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsass.exe", v18, ProtocolStatus);
    v19 = ReturnBufferLength;
    if ( ReturnBufferLength < 8 )
    {
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsass.exe", ReturnBufferLength, 8);
      v19 = ReturnBufferLength;
    }
    if ( !Buffer || v19 < 8 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Du, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
      }
      v40 = 13;
      goto LABEL_8;
    }
    v20 = ProtocolStatus;
    if ( ProtocolStatus < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsass.exe", ProtocolStatus, 0);
      v20 = ProtocolStatus;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Eu,
        (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids,
        v20);
    }
    v21 = (unsigned __int16 *)Buffer;
    v36 = *((unsigned __int16 *)Buffer + 21) + 64;
    pSourceSid = (PSID)v36;
    v22 = WLAlloc(v36);
    v11 = v22;
    if ( v22 )
    {
      DWORD2(v54) = *((_DWORD *)v21 + 10);
      v25 = v54;
      LODWORD(v53) = 84;
      *v22 = v53;
      *(_QWORD *)&v55 = 64LL;
      v26 = v55;
      v22[1] = v25;
      *((struct _LUID *)&v56 + 1) = a4;
      v27 = v56;
      v22[2] = v26;
      v22[3] = v27;
      memcpy_0(v22 + 4, *((const void **)v21 + 6), v21[21]);
      v52 = v11;
      DWORD2(v51) = v36;
      v28 = v36 + 24;
      v45 = v36 + 24;
      v29 = (char *)WLAlloc(v36 + 24);
      v13 = v29;
      if ( v29 )
      {
        v30 = pSourceSid;
        v31 = v52;
        *(_OWORD *)v29 = v51;
        *((_QWORD *)v29 + 2) = v31;
        memcpy_0(v29 + 24, v11, (size_t)v30);
        v32 = CamConnectCandidateUser(*(_QWORD *)(*((_QWORD *)v49 + 4) + 136LL), v13, v28);
        v33 = v32;
        if ( v32 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x51u,
              (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids,
              v32);
          }
          if ( (v33 & 0x1FFF0000) == 0x70000 )
            v33 = (unsigned __int16)v33;
          v40 = v33;
          goto LABEL_65;
        }
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
LABEL_65:
          v12 = v36;
          goto LABEL_72;
        }
        v24 = 82;
      }
      else
      {
        v40 = 14;
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_65;
        }
        v24 = 80;
      }
    }
    else
    {
      v40 = 14;
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_65;
      }
      v24 = 79;
    }
    WPP_SF_(*((_QWORD *)v23 + 2), v24, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
    goto LABEL_65;
  }
  v40 = 50;
LABEL_72:
  if ( Buffer )
    LsaFreeReturnBuffer(Buffer);
  if ( v13 )
  {
    memset(v13, 0, v45);
    UHHeapFree((LPVOID *)v13);
  }
  if ( v11 )
  {
    memset(v11, 0, v12);
    UHHeapFree((LPVOID *)v11);
  }
  v35[0] = !v35[0];
  WinlogonProvider::ConnectCandidateUser<bool const &,bool const &,bool,bool &,unsigned long &>(
    (__int64)v39,
    (__int64)&v38,
    (__int64)v35,
    (__int64)v37,
    (__int64)&v40);
  LOBYTE(v8) = v40 == 0;
  return v8;
}
