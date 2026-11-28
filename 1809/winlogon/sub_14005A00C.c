/*
 * XREFs of sub_14005A00C @ 0x14005A00C
 * Callers:
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 *     sub_1400289D8 @ 0x1400289D8 (sub_1400289D8.c)
 *     sub_140053DD4 @ 0x140053DD4 (sub_140053DD4.c)
 *     sub_140064FC0 @ 0x140064FC0 (sub_140064FC0.c)
 *     sub_140066E84 @ 0x140066E84 (sub_140066E84.c)
 *     sub_1400677C4 @ 0x1400677C4 (sub_1400677C4.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14005A6AC @ 0x14005A6AC (sub_14005A6AC.c)
 */

__int64 __fastcall sub_14005A00C(HANDLE *a1, ULONG a2, _LUID **a3)
{
  _LUID *v6; // rdi
  int v7; // r13d
  NTSTATUS v8; // eax
  __int64 v9; // r8
  int v10; // r15d
  DWORD LastError; // ebx
  _LUID *v12; // rax
  HANDLE JobObjectW; // rax
  DWORD v14; // eax
  _QWORD *v15; // rcx
  unsigned __int16 v16; // dx
  NTSTATUS v17; // eax
  void *v18; // rcx
  __int64 v19; // rax
  NTSTATUS v20; // eax
  _LUID *v22; // [rsp+40h] [rbp-D8h] BYREF
  int v23; // [rsp+48h] [rbp-D0h]
  int v24; // [rsp+4Ch] [rbp-CCh]
  WCHAR Name[64]; // [rsp+50h] [rbp-C8h] BYREF

  v6 = *a3;
  v22 = *a3;
  v7 = 0;
  v8 = RtlEnterCriticalSection(&stru_1400AA458);
  RtlNtStatusToDosError(v8);
  v10 = 1;
  v23 = 1;
  if ( !dword_1400AA128 )
  {
    LastError = 1115;
    goto LABEL_22;
  }
  if ( v6 )
    goto LABEL_43;
  v12 = (_LUID *)sub_140033404(0x40uLL);
  v6 = v12;
  v22 = v12;
  if ( !v12 )
  {
    LastError = 14;
    goto LABEL_22;
  }
  v7 = 1;
  v24 = 1;
  AllocateLocallyUniqueId(v12 + 2);
  sub_1400221D0((wchar_t *)Name, 64LL, L"Winlogon Job %x-%x", (unsigned int)v6[2].HighPart, v6[2].LowPart);
  JobObjectW = CreateJobObjectW(0LL, Name);
  v6[3] = (_LUID)JobObjectW;
  if ( !JobObjectW )
    goto LABEL_7;
  if ( !a2
    || (v6[7].LowPart = a2,
        v6[7].LowPart += GetTickCount(),
        RegisterWaitForSingleObject((PHANDLE)&v6[5], *a1, (WAITORTIMERCALLBACK)sub_140059D60, v6, a2, 8u)) )
  {
LABEL_43:
    if ( AssignProcessToJobObject(*(HANDLE *)&v6[3], *a1) )
    {
      if ( ResumeThread(a1[1]) == -1 )
      {
LABEL_7:
        LastError = GetLastError();
        goto LABEL_22;
      }
      v6[6].HighPart = 1;
      v6[4] = (_LUID)*a1;
      *a1 = 0LL;
      *a3 = v6;
      LastError = 0;
    }
    else
    {
      v14 = GetLastError();
      LastError = v14;
      v15 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 3u )
      {
        v16 = 28;
        goto LABEL_14;
      }
    }
  }
  else
  {
    v14 = GetLastError();
    LastError = v14;
    v15 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v16 = 27;
LABEL_14:
      sub_140055C28(v15[2], v16, (__int64)&unk_1400918E8, v14);
    }
  }
LABEL_22:
  if ( LastError )
  {
    if ( v6 && v7 )
    {
      if ( v6[5] )
      {
        v17 = RtlLeaveCriticalSection(&stru_1400AA458);
        RtlNtStatusToDosError(v17);
        v10 = 0;
        UnregisterWaitEx(*(HANDLE *)&v6[5], (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      }
      v18 = (void *)v6[3];
      if ( v18 )
        CloseHandle(v18);
      sub_140009138((LPVOID *)&v22);
    }
    TerminateProcess(*a1, 5u);
  }
  else if ( v7 )
  {
    v19 = qword_1400AA448;
    if ( *(__int64 **)(qword_1400AA448 + 8) != &qword_1400AA448 )
      __fastfail(3u);
    *v6 = (_LUID)qword_1400AA448;
    v6[1] = (_LUID)&qword_1400AA448;
    *(_QWORD *)(v19 + 8) = v6;
    qword_1400AA448 = (__int64)v6;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_14005A6AC(
        *((_QWORD *)off_1400A5178 + 2),
        29LL,
        v9,
        v6[2].LowPart,
        v6[2].HighPart,
        *(_QWORD *)&v6[3],
        *(_QWORD *)&v6[4],
        v6[6].LowPart);
    }
  }
  if ( v10 )
  {
    v20 = RtlLeaveCriticalSection(&stru_1400AA458);
    RtlNtStatusToDosError(v20);
  }
  return LastError;
}
