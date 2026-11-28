/*
 * XREFs of ?UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140047FF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_I @ 0x140048C9C (WPP_SF_I.c)
 */

void __fastcall CUser::UserPresenceCallback(PTP_CALLBACK_INSTANCE a1, RTL_SRWLOCK *a2, PTP_TIMER a3)
{
  RTL_SRWLOCK *v3; // r15
  char v5; // r12
  PVOID Ptr; // rsi
  int v7; // r13d
  PVOID v8; // rax
  int Ptr_high; // r14d
  ULONGLONG TickCount64; // rdi
  unsigned int LastError; // r9d
  CMachine *v12; // rcx
  unsigned __int16 v13; // dx
  char v14; // r14
  ULONGLONG v15; // r8
  ULONGLONG v16; // rdx
  ULONGLONG v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // eax
  int v22; // r9d
  unsigned int v23; // eax
  unsigned __int64 v24; // rcx
  char *v25; // rcx
  _TP_TIMER *v26; // rcx
  char v27; // [rsp+38h] [rbp-D0h] BYREF
  char v28; // [rsp+39h] [rbp-CFh] BYREF
  NTSTATUS v29; // [rsp+3Ch] [rbp-CCh] BYREF
  ULONGLONG v30; // [rsp+40h] [rbp-C8h] BYREF
  ULONGLONG v31; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B8h] BYREF
  tagLASTINPUTINFO plii; // [rsp+58h] [rbp-B0h] BYREF
  ULONGLONG v34; // [rsp+60h] [rbp-A8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+68h] [rbp-A0h] BYREF
  ULONG ChangeStamp; // [rsp+70h] [rbp-98h] BYREF
  char pData[32]; // [rsp+78h] [rbp-90h] BYREF
  ULONGLONG *v38; // [rsp+98h] [rbp-70h]
  int v39; // [rsp+A0h] [rbp-68h]
  int v40; // [rsp+A4h] [rbp-64h]
  __int64 *v41; // [rsp+A8h] [rbp-60h]
  __int64 v42; // [rsp+B0h] [rbp-58h]
  ULONGLONG *v43; // [rsp+B8h] [rbp-50h]
  __int64 v44; // [rsp+C0h] [rbp-48h]
  char *v45; // [rsp+C8h] [rbp-40h]
  __int64 v46; // [rsp+D0h] [rbp-38h]
  char *v47; // [rsp+D8h] [rbp-30h]
  __int64 v48; // [rsp+E0h] [rbp-28h]
  ULONGLONG *v49; // [rsp+E8h] [rbp-20h]
  __int64 v50; // [rsp+F0h] [rbp-18h]
  NTSTATUS *v51; // [rsp+F8h] [rbp-10h]
  __int64 v52; // [rsp+100h] [rbp-8h]

  v3 = a2 + 61;
  v29 = 0;
  v31 = 0LL;
  v30 = 0LL;
  plii = 0LL;
  v5 = 0;
  v34 = 0LL;
  DueTime.QuadPart = 0LL;
  v27 = 0;
  AcquireSRWLockExclusive(a2 + 61);
  if ( HIDWORD(a2[62].Ptr) != 2 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAFu, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
    }
    goto LABEL_19;
  }
  Ptr = a2[63].Ptr;
  v7 = LODWORD(a2[65].Ptr) + 1;
  v8 = a2[64].Ptr;
  Ptr_high = HIDWORD(a2[65].Ptr);
  LODWORD(a2[65].Ptr) = v7;
  v31 = (ULONGLONG)Ptr;
  v30 = (ULONGLONG)v8;
  plii.cbSize = 8;
  TickCount64 = GetTickCount64();
  if ( !GetLastInputInfo(&plii) )
  {
    if ( (int)GetLastError() > 0 )
      LastError = (unsigned __int16)GetLastError() | 0xC0070000;
    else
      LastError = GetLastError();
    v29 = LastError;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_15;
    }
    v13 = 176;
    goto LABEL_14;
  }
  v15 = v31;
  v16 = TickCount64 - plii.dwTime;
  v34 = v16;
  if ( v16 < v31 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 177LL);
      v15 = v31;
      v16 = v34;
    }
    LODWORD(a2[65].Ptr) = 0;
    v17 = v15 - v16;
    v7 = 0;
    v5 = 1;
    v14 = 0;
    a2[64].Ptr = (PVOID)(TickCount64 + v17);
    v30 = TickCount64 + v17;
    goto LABEL_47;
  }
  if ( Ptr_high )
  {
    v17 = (ULONGLONG)Ptr;
    if ( TickCount64 < v30 )
    {
      v14 = v27;
LABEL_47:
      v26 = (_TP_TIMER *)a2[67].Ptr;
      if ( v26 )
      {
        DueTime.QuadPart = -10000LL * v17;
        TpSetTimer(v26, &DueTime, 0, 0);
      }
      goto LABEL_16;
    }
  }
  v29 = RtlQueryWnfStateData(&ChangeStamp, WNF_NASV_USER_PRESENT, UserPresenceWNFCallback, a2, 0LL);
  LastError = v29;
  if ( v29 >= 0 )
  {
    v21 = NaDynamicLockForceEvaluate(v19, v18, v20, (unsigned int)v29);
    v14 = 1;
    if ( v21 < 0 )
    {
      v22 = (unsigned __int16)v21;
      v23 = (unsigned __int16)v21 | 0xC0070000;
      if ( v22 )
        v22 = v23;
      v29 = v22;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xB3u,
          (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
          v22);
      }
    }
    v17 = (ULONGLONG)Ptr;
    if ( TickCount64 >= v30 )
    {
      v24 = v31 * (unsigned int)(v7 + 1);
      if ( v24 > 0xDBBA0 )
        v24 = 900000LL;
      v25 = (char *)a2[64].Ptr + v24;
      a2[64].Ptr = v25;
      v30 = (ULONGLONG)v25;
    }
    goto LABEL_47;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
  {
    goto LABEL_15;
  }
  v13 = 178;
LABEL_14:
  WPP_SF_d(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, LastError);
LABEL_15:
  v14 = v27;
LABEL_16:
  if ( Block && hProvider > 4u )
  {
    v40 = 0;
    v38 = &v31;
    v39 = 8;
    v41 = &v32;
    v43 = &v34;
    v45 = &v27;
    v47 = &v28;
    v49 = &v30;
    v51 = &v29;
    LODWORD(v32) = v7;
    v42 = 4LL;
    v44 = 8LL;
    v27 = v5;
    v46 = 1LL;
    v28 = v14;
    v48 = 1LL;
    v50 = 8LL;
    v52 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_1400767D5,
      (LPCGUID)((char *)Block + 8),
      0LL,
      9u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
LABEL_19:
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
