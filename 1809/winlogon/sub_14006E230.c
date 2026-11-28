/*
 * XREFs of sub_14006E230 @ 0x14006E230
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006EEF0 @ 0x14006EEF0 (sub_14006EEF0.c)
 */

void __fastcall sub_14006E230(PTP_CALLBACK_INSTANCE a1, RTL_SRWLOCK *a2, PTP_TIMER a3)
{
  RTL_SRWLOCK *v3; // r15
  char v5; // r12
  PVOID Ptr; // rsi
  int v7; // r13d
  PVOID v8; // rax
  int Ptr_high; // r14d
  ULONGLONG TickCount64; // rdi
  unsigned int LastError; // r9d
  _QWORD *v12; // rcx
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
  NTSTATUS v30; // [rsp+3Ch] [rbp-CCh] BYREF
  ULONGLONG v31; // [rsp+40h] [rbp-C8h] BYREF
  ULONGLONG v32; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B8h] BYREF
  tagLASTINPUTINFO plii; // [rsp+58h] [rbp-B0h] BYREF
  ULONGLONG v35; // [rsp+60h] [rbp-A8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+68h] [rbp-A0h] BYREF
  ULONG ChangeStamp; // [rsp+70h] [rbp-98h] BYREF
  char v38[32]; // [rsp+78h] [rbp-90h] BYREF
  ULONGLONG *v39; // [rsp+98h] [rbp-70h]
  __int64 v40; // [rsp+A0h] [rbp-68h]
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

  v3 = a2 + 62;
  v30 = 0;
  v32 = 0LL;
  v31 = 0LL;
  plii = 0LL;
  v5 = 0;
  v35 = 0LL;
  DueTime.QuadPart = 0LL;
  v28 = 0;
  AcquireSRWLockExclusive(a2 + 62);
  if ( HIDWORD(a2[63].Ptr) != 2 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xB2u, (__int64)&unk_14008B1C8);
    }
    goto LABEL_51;
  }
  Ptr = a2[64].Ptr;
  v7 = LODWORD(a2[66].Ptr) + 1;
  v8 = a2[65].Ptr;
  Ptr_high = HIDWORD(a2[66].Ptr);
  LODWORD(a2[66].Ptr) = v7;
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
    v30 = LastError;
    v12 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v13 = 179;
LABEL_14:
      sub_140055C28(v12[2], v13, (__int64)&unk_14008B1C8, LastError);
      goto LABEL_48;
    }
    goto LABEL_48;
  }
  v14 = v32;
  v15 = TickCount64 - plii.dwTime;
  v35 = v15;
  if ( v15 < v32 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_14006EEF0(*((_QWORD *)off_1400A5178 + 2), 180LL);
      v14 = v32;
      v15 = v35;
    }
    v16 = v14 - v15;
    v5 = 1;
    LODWORD(a2[66].Ptr) = 0;
    v7 = 0;
    a2[65].Ptr = (PVOID)(TickCount64 + v16);
    v31 = TickCount64 + v16;
    goto LABEL_46;
  }
  if ( Ptr_high )
  {
    v16 = (ULONGLONG)Ptr;
    if ( TickCount64 < v31 )
    {
LABEL_46:
      v27 = (_TP_TIMER *)a2[68].Ptr;
      if ( v27 )
      {
        DueTime.QuadPart = -10000LL * v16;
        TpSetTimer(v27, &DueTime, 0, 0);
      }
      goto LABEL_48;
    }
  }
  v30 = RtlQueryWnfStateData(&ChangeStamp, (WNF_STATE_NAME)0x17950F23A3BC0835LL, sub_14006E6B0, a2, 0LL);
  LastError = v30;
  if ( v30 >= 0 )
  {
    v20 = NaDynamicLockForceEvaluate(v18, v17, v19, (unsigned int)v30);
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
      v30 = v21;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xB6u, (__int64)&unk_14008B1C8, v21);
      }
    }
    v16 = (ULONGLONG)Ptr;
    if ( TickCount64 >= v31 )
    {
      v25 = v32 * (unsigned int)(v7 + 1);
      if ( v25 > 0xDBBA0 )
        v25 = 900000LL;
      v26 = (char *)a2[65].Ptr + v25;
      a2[65].Ptr = v26;
      v31 = (ULONGLONG)v26;
      v16 = (ULONGLONG)Ptr;
    }
    goto LABEL_46;
  }
  v12 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    v13 = 181;
    goto LABEL_14;
  }
LABEL_48:
  if ( Block && (unsigned int)dword_1400A5738 > 4 )
  {
    v40 = 8LL;
    v39 = &v32;
    v41 = &v33;
    v43 = &v35;
    v45 = &v29;
    v47 = &v28;
    v49 = &v31;
    v51 = &v30;
    LODWORD(v33) = v7;
    v42 = 4LL;
    v44 = 8LL;
    v29 = v5;
    v46 = 1LL;
    v48 = 1LL;
    v50 = 8LL;
    v52 = 4LL;
    sub_140052FA0(
      (__int64)&dword_1400A5738,
      byte_14009078E,
      (const GUID *)((char *)Block + 8),
      0LL,
      9u,
      (PEVENT_DATA_DESCRIPTOR)v38);
  }
LABEL_51:
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
