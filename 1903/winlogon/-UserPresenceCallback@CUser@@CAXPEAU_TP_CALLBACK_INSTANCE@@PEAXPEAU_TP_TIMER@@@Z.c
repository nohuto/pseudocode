/*
 * XREFs of ?UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140077EF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_I @ 0x1400789FC (WPP_SF_I.c)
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
  ULONGLONG v14; // rcx
  ULONGLONG v15; // rdx
  ULONGLONG v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  unsigned int v21; // r9d
  __int16 v22; // dx
  int v23; // ecx
  int v24; // eax
  unsigned __int64 v25; // rcx
  char *v26; // rcx
  _TP_TIMER *v27; // r10
  char v28; // [rsp+38h] [rbp-D0h] BYREF
  char v29; // [rsp+39h] [rbp-CFh] BYREF
  NTSTATUS WnfStateData; // [rsp+3Ch] [rbp-CCh] BYREF
  ULONGLONG v31; // [rsp+40h] [rbp-C8h] BYREF
  ULONGLONG v32; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B8h] BYREF
  tagLASTINPUTINFO plii; // [rsp+58h] [rbp-B0h] BYREF
  ULONGLONG v35; // [rsp+60h] [rbp-A8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+68h] [rbp-A0h] BYREF
  ULONG ChangeStamp[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v38; // [rsp+78h] [rbp-90h] BYREF
  char pData[32]; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v40; // [rsp+A8h] [rbp-60h]
  __int64 v41; // [rsp+B0h] [rbp-58h]
  ULONGLONG *v42; // [rsp+B8h] [rbp-50h]
  __int64 v43; // [rsp+C0h] [rbp-48h]
  __int64 *v44; // [rsp+C8h] [rbp-40h]
  __int64 v45; // [rsp+D0h] [rbp-38h]
  ULONGLONG *v46; // [rsp+D8h] [rbp-30h]
  __int64 v47; // [rsp+E0h] [rbp-28h]
  char *v48; // [rsp+E8h] [rbp-20h]
  __int64 v49; // [rsp+F0h] [rbp-18h]
  char *v50; // [rsp+F8h] [rbp-10h]
  __int64 v51; // [rsp+100h] [rbp-8h]
  ULONGLONG *v52; // [rsp+108h] [rbp+0h]
  __int64 v53; // [rsp+110h] [rbp+8h]
  NTSTATUS *p_WnfStateData; // [rsp+118h] [rbp+10h]
  __int64 v55; // [rsp+120h] [rbp+18h]

  v3 = a2 + 66;
  WnfStateData = 0;
  v32 = 0LL;
  v31 = 0LL;
  plii = 0LL;
  v5 = 0;
  v35 = 0LL;
  DueTime.QuadPart = 0LL;
  v28 = 0;
  AcquireSRWLockExclusive(a2 + 66);
  if ( HIDWORD(a2[67].Ptr) != 2 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB7u, (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
    }
    goto LABEL_51;
  }
  Ptr = a2[68].Ptr;
  v7 = LODWORD(a2[70].Ptr) + 1;
  v8 = a2[69].Ptr;
  Ptr_high = HIDWORD(a2[70].Ptr);
  LODWORD(a2[70].Ptr) = v7;
  v32 = (ULONGLONG)Ptr;
  v31 = (ULONGLONG)v8;
  plii.cbSize = 8;
  TickCount64 = GetTickCount64();
  if ( !GetLastInputInfo(&plii) )
  {
    if ( (int)GetLastError() > 0 )
      LastError = (unsigned __int16)GetLastError() | 0xC0070000;
    else
      LastError = GetLastError();
    WnfStateData = LastError;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 184;
LABEL_14:
      WPP_SF_d(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids, LastError);
      goto LABEL_48;
    }
    goto LABEL_48;
  }
  v14 = v32;
  v15 = TickCount64 - plii.dwTime;
  v35 = v15;
  if ( v15 < v32 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 185LL);
      v14 = v32;
      v15 = v35;
    }
    v16 = v14 - v15;
    v5 = 1;
    LODWORD(a2[70].Ptr) = 0;
    v7 = 0;
    a2[69].Ptr = (PVOID)(TickCount64 + v16);
    v31 = TickCount64 + v16;
    goto LABEL_46;
  }
  if ( Ptr_high )
  {
    v16 = (ULONGLONG)Ptr;
    if ( TickCount64 < v31 )
    {
LABEL_46:
      v27 = (_TP_TIMER *)a2[72].Ptr;
      if ( v27 )
      {
        DueTime.QuadPart = -10000LL * v16;
        TpSetTimer(v27, &DueTime, 0, 0);
      }
      goto LABEL_48;
    }
  }
  WnfStateData = RtlQueryWnfStateData(ChangeStamp, WNF_NASV_USER_PRESENT, UserPresenceWNFCallback, a2, 0LL);
  LastError = WnfStateData;
  if ( WnfStateData >= 0 )
  {
    v20 = NaDynamicLockForceEvaluate(v18, v17, v19, (unsigned int)WnfStateData);
    v28 = 1;
    v21 = v20;
    if ( v20 < 0 )
    {
      v22 = v20;
      v23 = v20;
      if ( (v20 & 0x1FFF0000) == 0x70000 )
        v23 = (unsigned __int16)v20;
      v24 = v20 & 0x1FFF0000;
      if ( v23 > 0 )
      {
        if ( v24 == 458752 )
          LOWORD(v21) = v22;
        v21 = (unsigned __int16)v21 | 0xC0070000;
      }
      else if ( v24 == 458752 )
      {
        v21 = (unsigned __int16)v21;
      }
      WnfStateData = v21;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBBu,
          (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids,
          v21);
      }
    }
    v16 = (ULONGLONG)Ptr;
    if ( TickCount64 >= v31 )
    {
      v25 = v32 * (unsigned int)(v7 + 1);
      if ( v25 > 0xDBBA0 )
        v25 = 900000LL;
      v26 = (char *)a2[69].Ptr + v25;
      a2[69].Ptr = v26;
      v31 = (ULONGLONG)v26;
      v16 = (ULONGLONG)Ptr;
    }
    goto LABEL_46;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v13 = 186;
    goto LABEL_14;
  }
LABEL_48:
  if ( Block && hProvider > 4u )
  {
    v38 = 0x1000000LL;
    v40 = &v38;
    v42 = &v32;
    v44 = &v33;
    v46 = &v35;
    v48 = &v29;
    v50 = &v28;
    v52 = &v31;
    p_WnfStateData = &WnfStateData;
    v41 = 8LL;
    v43 = 8LL;
    LODWORD(v33) = v7;
    v45 = 4LL;
    v47 = 8LL;
    v29 = v5;
    v49 = 1LL;
    v51 = 1LL;
    v53 = 8LL;
    v55 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_14009B87E,
      (LPCGUID)((char *)Block + 8),
      0LL,
      0xAu,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
LABEL_51:
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
