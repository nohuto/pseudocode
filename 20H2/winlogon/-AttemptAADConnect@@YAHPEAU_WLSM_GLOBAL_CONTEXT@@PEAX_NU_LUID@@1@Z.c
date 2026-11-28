/*
 * XREFs of ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x140068374
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002EB0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x14000A944 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140017258 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     UHHeapFree @ 0x140030834 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140031428 (-WLAlloc@@YAPEAX_K@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400375C8 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x14003AE84 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     memcpy_0 @ 0x14003D92E (memcpy_0.c)
 *     memset_0 @ 0x14003D946 (memset_0.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     ??$ConnectCandidateUser@AEB_NAEB_N_NAEA_NAEAK@WinlogonProvider@@SAXAEB_N0$$QEA_NAEA_NAEAK@Z @ 0x1400678C0 (--$ConnectCandidateUser@AEB_NAEB_N_NAEA_NAEAK@WinlogonProvider@@SAXAEB_N0$$QEA_NAEA_NAEAK@Z.c)
 *     ?IsAdmin@@YA_NPEAX@Z @ 0x1400855F8 (-IsAdmin@@YA_NPEAX@Z.c)
 */

__int64 __fastcall AttemptAADConnect(struct _WLSM_GLOBAL_CONTEXT *a1, void *a2, char a3, struct _LUID a4, void *a5)
{
  unsigned int v8; // esi
  bool v9; // zf
  __int64 v10; // rax
  bool v11; // r14
  bool v12; // r13
  void *v13; // r12
  void *v14; // r15
  int v15; // eax
  NTSTATUS v16; // ebx
  NTSTATUS v17; // ecx
  ULONG v18; // ebx
  int v19; // eax
  NTSTATUS v20; // r13d
  CMachine *v21; // rcx
  unsigned __int16 v22; // dx
  NTSTATUS v23; // eax
  ULONG v24; // eax
  NTSTATUS v25; // r9d
  unsigned __int16 *v26; // r13
  _OWORD *v27; // rax
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  unsigned int v31; // edi
  _QWORD *v32; // rax
  void *v33; // r13
  CMachine *v34; // rcx
  unsigned __int16 v35; // dx
  HANDLE v36; // r8
  void *v37; // xmm1_8
  int v38; // eax
  ULONG v39; // edi
  bool v41; // [rsp+40h] [rbp-C0h] BYREF
  bool v42; // [rsp+41h] [rbp-BFh]
  char v43[8]; // [rsp+48h] [rbp-B8h] BYREF
  bool v44; // [rsp+50h] [rbp-B0h] BYREF
  char v45[7]; // [rsp+51h] [rbp-AFh] BYREF
  PSID pSourceSid; // [rsp+58h] [rbp-A8h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+60h] [rbp-A0h] BYREF
  ULONG ReturnBufferLength; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v49; // [rsp+68h] [rbp-98h]
  int v50; // [rsp+6Ch] [rbp-94h] BYREF
  ULONG AuthenticationPackage; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v52; // [rsp+74h] [rbp-8Ch]
  void *v53; // [rsp+78h] [rbp-88h]
  PVOID Buffer; // [rsp+80h] [rbp-80h] BYREF
  HANDLE LsaHandle; // [rsp+88h] [rbp-78h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v56; // [rsp+90h] [rbp-70h]
  __int128 v57; // [rsp+98h] [rbp-68h]
  void *v58; // [rsp+A8h] [rbp-58h]
  _STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v60; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v61; // [rsp+D0h] [rbp-30h]
  __int128 v62; // [rsp+E0h] [rbp-20h]
  __int128 v63; // [rsp+F0h] [rbp-10h]
  int ProtocolSubmitBuffer; // [rsp+100h] [rbp+0h] BYREF
  __int128 v65; // [rsp+104h] [rbp+4h]
  char pDestinationSid[76]; // [rsp+114h] [rbp+14h] BYREF

  v56 = a1;
  v41 = a3;
  v43[0] = a3;
  pSourceSid = a5;
  v8 = 0;
  v9 = (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled((__int64)a1) == 0;
  v10 = *((_QWORD *)a1 + 4);
  v11 = !v9;
  v45[0] = !v9;
  v12 = (unsigned int)(*(_DWORD *)(v10 + 520) - 1) <= 1;
  v44 = v12;
  v42 = IsAdmin(a2);
  memset_0(&ProtocolSubmitBuffer, 0, 0x58uLL);
  LsaHandle = 0LL;
  Buffer = 0LL;
  ReturnBufferLength = 0;
  ProtocolStatus = 0;
  DestinationString = 0LL;
  AuthenticationPackage = 0;
  memset_0(&v60, 0, 0x40uLL);
  *(_QWORD *)&v57 = 0LL;
  v13 = 0LL;
  HIDWORD(v57) = 0;
  v14 = 0LL;
  v49 = 0;
  v52 = 0;
  v53 = 0LL;
  v50 = 0;
  v15 = LsaLookupUserAccountType(a5, &v50);
  v16 = v15;
  if ( v15 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x49u,
        (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
        v15);
    }
    v17 = v16;
    goto LABEL_7;
  }
  if ( v11 && v12 && !v42 && !v41 && IsCamCleanupDisardedCandidateAccountsPresent() && v50 == 5 )
  {
    ProtocolSubmitBuffer = 15;
    v65 = xmmword_1400ABBD0;
    CopySid(0x44u, pDestinationSid, pSourceSid);
    v19 = CGlobalStore::GetLsaHandle(xGlobalContext, &LsaHandle);
    LODWORD(pSourceSid) = v19;
    v18 = v19;
    if ( v19 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Au,
          (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
          v19);
        goto LABEL_8;
      }
      goto LABEL_67;
    }
    RtlInitString(&DestinationString, "CloudAP");
    v20 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, &AuthenticationPackage);
    if ( v20 < 0 )
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_26;
      }
      v22 = 75;
LABEL_25:
      WPP_SF_d(*((_QWORD *)v21 + 2), v22, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v20);
LABEL_26:
      v17 = v20;
LABEL_7:
      v18 = RtlNtStatusToDosError(v17);
      LODWORD(pSourceSid) = v18;
LABEL_8:
      v14 = 0LL;
      goto LABEL_75;
    }
    v23 = LsaCallAuthenticationPackage(
            LsaHandle,
            AuthenticationPackage,
            &ProtocolSubmitBuffer,
            0x58u,
            &Buffer,
            &ReturnBufferLength,
            &ProtocolStatus);
    v20 = v23;
    if ( v23 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgs((int)"lsass.exe", v23, ProtocolStatus);
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_26;
      }
      v22 = 76;
      goto LABEL_25;
    }
    if ( !Buffer )
      MicrosoftTelemetryAssertTriggeredArgs((int)"lsass.exe", v23, ProtocolStatus);
    v24 = ReturnBufferLength;
    if ( ReturnBufferLength < 8 )
    {
      MicrosoftTelemetryAssertTriggeredArgs((int)"lsass.exe", ReturnBufferLength, 8);
      v24 = ReturnBufferLength;
    }
    if ( Buffer && v24 >= 8 )
    {
      v25 = ProtocolStatus;
      if ( ProtocolStatus < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgs((int)"lsass.exe", ProtocolStatus, 0);
        v25 = ProtocolStatus;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Eu,
          (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
          v25);
      }
      v26 = (unsigned __int16 *)Buffer;
      v49 = *((unsigned __int16 *)Buffer + 21) + 64;
      LsaHandle = (HANDLE)v49;
      v27 = WLAlloc(v49);
      v13 = v27;
      if ( !v27 )
      {
        v18 = 14;
        LODWORD(pSourceSid) = 14;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Fu, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
          goto LABEL_8;
        }
        goto LABEL_67;
      }
      DWORD2(v61) = *((_DWORD *)v26 + 10);
      v28 = v61;
      LODWORD(v60) = 84;
      *v27 = v60;
      *(_QWORD *)&v62 = 64LL;
      v29 = v62;
      v27[1] = v28;
      *((struct _LUID *)&v63 + 1) = a4;
      v30 = v63;
      v27[2] = v29;
      v27[3] = v30;
      memcpy_0(v27 + 4, *((const void **)v26 + 6), v26[21]);
      v58 = v13;
      DWORD2(v57) = v49;
      v31 = v49 + 24;
      v52 = v49 + 24;
      v32 = WLAlloc(v49 + 24);
      v53 = v32;
      v33 = v32;
      if ( !v32 )
      {
        v18 = 14;
        LODWORD(pSourceSid) = 14;
        v34 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v35 = 80;
LABEL_66:
          WPP_SF_(*((_QWORD *)v34 + 2), v35, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
          v14 = v33;
          goto LABEL_75;
        }
        goto LABEL_67;
      }
      v36 = LsaHandle;
      v37 = v58;
      *(_OWORD *)v32 = v57;
      v32[2] = v37;
      memcpy_0(v32 + 3, v13, (size_t)v36);
      v38 = CamConnectCandidateUser(*(_QWORD *)(*((_QWORD *)v56 + 4) + 136LL), v33, v31);
      v39 = v38;
      if ( v38 >= 0 )
      {
        v34 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v35 = 82;
          goto LABEL_66;
        }
LABEL_67:
        v14 = v53;
        goto LABEL_75;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x51u,
          (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
          v38);
      }
      v18 = (unsigned __int16)v39;
      if ( (v39 & 0x1FFF0000) != 0x70000 )
        v18 = v39;
      v14 = v33;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Du, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
      }
      v18 = 13;
      v14 = 0LL;
    }
  }
  else
  {
    v18 = 50;
  }
  LODWORD(pSourceSid) = v18;
LABEL_75:
  if ( Buffer )
    LsaFreeReturnBuffer(Buffer);
  if ( v14 )
  {
    memset(v14, 0, v52);
    UHHeapFree((LPVOID *)v14);
  }
  if ( v13 )
  {
    memset(v13, 0, v49);
    UHHeapFree((LPVOID *)v13);
  }
  v41 = !v42;
  WinlogonProvider::ConnectCandidateUser<bool const &,bool const &,bool,bool &,unsigned long &>(
    v45,
    (char *)&v44,
    (char *)&v41,
    v43,
    (int *)&pSourceSid);
  LOBYTE(v8) = v18 == 0;
  return v8;
}
