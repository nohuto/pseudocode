/*
 * XREFs of ?UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1400656C0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x140007458 (_TlgWrite.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_I @ 0x14006627C (WPP_SF_I.c)
 */

void __fastcall CUser::UserPresenceCallback(PTP_CALLBACK_INSTANCE a1, RTL_SRWLOCK *a2, PTP_TIMER a3)
{
  RTL_SRWLOCK *v3; // r15
  char v5; // r12
  ULONGLONG Ptr; // rdi
  int v7; // r13d
  PVOID v8; // rax
  int Ptr_high; // r14d
  ULONGLONG TickCount64; // rsi
  unsigned int LastError; // r9d
  CSession *v12; // rcx
  unsigned __int16 v13; // dx
  char v14; // r14
  ULONGLONG v15; // r8
  ULONGLONG v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  unsigned int v21; // r9d
  unsigned __int64 v22; // rcx
  char *v23; // rcx
  _TP_TIMER *v24; // rcx
  char v25; // [rsp+38h] [rbp-D0h] BYREF
  char v26; // [rsp+39h] [rbp-CFh] BYREF
  NTSTATUS v27; // [rsp+3Ch] [rbp-CCh] BYREF
  ULONGLONG v28; // [rsp+40h] [rbp-C8h] BYREF
  ULONGLONG v29; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B8h] BYREF
  tagLASTINPUTINFO plii; // [rsp+58h] [rbp-B0h] BYREF
  ULONGLONG v32; // [rsp+60h] [rbp-A8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+68h] [rbp-A0h] BYREF
  ULONG ChangeStamp; // [rsp+70h] [rbp-98h] BYREF
  char pData[32]; // [rsp+78h] [rbp-90h] BYREF
  ULONGLONG *v36; // [rsp+98h] [rbp-70h]
  int v37; // [rsp+A0h] [rbp-68h]
  int v38; // [rsp+A4h] [rbp-64h]
  __int64 *v39; // [rsp+A8h] [rbp-60h]
  __int64 v40; // [rsp+B0h] [rbp-58h]
  ULONGLONG *v41; // [rsp+B8h] [rbp-50h]
  __int64 v42; // [rsp+C0h] [rbp-48h]
  char *v43; // [rsp+C8h] [rbp-40h]
  __int64 v44; // [rsp+D0h] [rbp-38h]
  char *v45; // [rsp+D8h] [rbp-30h]
  __int64 v46; // [rsp+E0h] [rbp-28h]
  ULONGLONG *v47; // [rsp+E8h] [rbp-20h]
  __int64 v48; // [rsp+F0h] [rbp-18h]
  NTSTATUS *v49; // [rsp+F8h] [rbp-10h]
  __int64 v50; // [rsp+100h] [rbp-8h]

  v3 = a2 + 57;
  v27 = 0;
  v29 = 0LL;
  v28 = 0LL;
  plii = 0LL;
  v5 = 0;
  v32 = 0LL;
  DueTime.QuadPart = 0LL;
  v25 = 0;
  AcquireSRWLockExclusive(a2 + 57);
  if ( HIDWORD(a2[58].Ptr) != 2 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xA9u, (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
    }
    goto LABEL_19;
  }
  Ptr = (ULONGLONG)a2[59].Ptr;
  v7 = LODWORD(a2[61].Ptr) + 1;
  v8 = a2[60].Ptr;
  Ptr_high = HIDWORD(a2[61].Ptr);
  LODWORD(a2[61].Ptr) = v7;
  v29 = Ptr;
  v28 = (ULONGLONG)v8;
  plii.cbSize = 8;
  TickCount64 = GetTickCount64();
  if ( !GetLastInputInfo(&plii) )
  {
    if ( (int)GetLastError() > 0 )
      LastError = (unsigned __int16)GetLastError() | 0xC0070000;
    else
      LastError = GetLastError();
    v27 = LastError;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_15;
    }
    v13 = 170;
    goto LABEL_14;
  }
  v15 = v29;
  v16 = TickCount64 - plii.dwTime;
  v32 = v16;
  if ( v16 < v29 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 171LL);
      v15 = v29;
      v16 = v32;
    }
    LODWORD(a2[61].Ptr) = 0;
    Ptr = v15 - v16;
    v5 = 1;
    v7 = 0;
    v14 = 0;
    a2[60].Ptr = (PVOID)(TickCount64 + v15 - v16);
    v28 = TickCount64 + v15 - v16;
    goto LABEL_47;
  }
  if ( Ptr_high && TickCount64 < v28 )
  {
    v14 = v25;
LABEL_47:
    v24 = (_TP_TIMER *)a2[63].Ptr;
    if ( v24 )
    {
      DueTime.QuadPart = -10000LL * Ptr;
      TpSetTimer(v24, &DueTime, 0, 0);
    }
    goto LABEL_16;
  }
  v27 = RtlQueryWnfStateData(&ChangeStamp, WNF_NASV_USER_PRESENT, UserPresenceWNFCallback, a2, 0LL);
  LastError = v27;
  if ( v27 >= 0 )
  {
    v20 = NaDynamicLockForceEvaluate(v18, v17, v19, (unsigned int)v27);
    v14 = 1;
    if ( v20 < 0 )
    {
      v21 = (unsigned __int16)v20;
      if ( (_WORD)v20 )
        v21 = (unsigned __int16)v20 | 0xC0070000;
      v27 = v21;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xADu,
          (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids,
          v21);
      }
    }
    if ( TickCount64 >= v28 )
    {
      v22 = v29 * (unsigned int)(v7 + 1);
      if ( v22 > 0xDBBA0 )
        v22 = 900000LL;
      v23 = (char *)a2[60].Ptr + v22;
      a2[60].Ptr = v23;
      v28 = (ULONGLONG)v23;
    }
    goto LABEL_47;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
  {
    goto LABEL_15;
  }
  v13 = 172;
LABEL_14:
  WPP_SF_D(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids, LastError);
LABEL_15:
  v14 = v25;
LABEL_16:
  if ( Block && hProvider > 4u )
  {
    v38 = 0;
    v36 = &v29;
    v37 = 8;
    v39 = &v30;
    v41 = &v32;
    v43 = &v25;
    v45 = &v26;
    v47 = &v28;
    v49 = &v27;
    LODWORD(v30) = v7;
    v40 = 4LL;
    v42 = 8LL;
    v25 = v5;
    v44 = 1LL;
    v26 = v14;
    v46 = 1LL;
    v48 = 8LL;
    v50 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140081549,
      (LPCGUID)((char *)Block + 8),
      0LL,
      9u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
LABEL_19:
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
