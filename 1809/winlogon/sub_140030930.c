/*
 * XREFs of sub_140030930 @ 0x140030930
 * Callers:
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_140064150 @ 0x140064150 (sub_140064150.c)
 * Callees:
 *     sub_1400118A0 @ 0x1400118A0 (sub_1400118A0.c)
 *     sub_14001E570 @ 0x14001E570 (sub_14001E570.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006D46C @ 0x14006D46C (sub_14006D46C.c)
 *     sub_14007A1A4 @ 0x14007A1A4 (sub_14007A1A4.c)
 */

__int64 __fastcall sub_140030930(char *Context)
{
  unsigned int v2; // ebx
  PTP_TIMER *v3; // r15
  _TP_TIMER *v4; // rcx
  PTP_TIMER *v5; // r12
  _TP_TIMER *v6; // rcx
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  NTSTATUS v13; // eax
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  ULONG v17; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp+10h] BYREF
  LARGE_INTEGER DueTime; // [rsp+90h] [rbp+18h] BYREF
  FILETIME FileTime2; // [rsp+98h] [rbp+20h] BYREF

  v2 = 5;
  v3 = (PTP_TIMER *)(Context + 272);
  v4 = (_TP_TIMER *)*((_QWORD *)Context + 34);
  if ( v4 )
    TpSetTimer(v4, 0LL, 0, 0);
  v5 = (PTP_TIMER *)(Context + 280);
  v6 = (_TP_TIMER *)*((_QWORD *)Context + 35);
  if ( v6 )
    TpSetTimer(v6, 0LL, 0, 0);
  sub_14001E570(4);
  if ( *((_DWORD *)Context + 38) )
  {
    v2 = 0;
    v7 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      v8 = 91LL;
LABEL_68:
      sub_140055C04(v7[2], v8, &unk_14008B1C8);
      goto LABEL_69;
    }
    goto LABEL_69;
  }
  if ( *(_QWORD *)(*((_QWORD *)Context + 29) + 16LL) != 0x7FFFFFFFFFFFFFFFLL )
  {
    sub_1400118A0(
      (__int64)Context,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"LogonHoursAction",
      0,
      (BYTE *)Context + 288);
    v9 = *((unsigned int *)Context + 72);
    if ( !(_DWORD)v9 )
    {
      v2 = 0;
      v7 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        v8 = 93LL;
        goto LABEL_68;
      }
      goto LABEL_69;
    }
    if ( (unsigned int)v9 > 3 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 94LL, &unk_14008B1C8, v9);
      }
      *((_DWORD *)Context + 72) = 3;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    FileTime2 = *(FILETIME *)(*((_QWORD *)Context + 29) + 16LL);
    if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) >= 0 )
    {
      v7 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v8 = 95LL;
        goto LABEL_68;
      }
      goto LABEL_69;
    }
    v10 = *((_QWORD *)Context + 29);
    v11 = *(_QWORD *)(v10 + 16) - *(_QWORD *)&SystemTimeAsFileTime;
    if ( v11 <= 1200000000 )
    {
      v14 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        v15 = 98LL;
        goto LABEL_47;
      }
    }
    else
    {
      v12 = 9000000000LL;
      if ( v11 <= 9000000000LL )
      {
        v12 = 600000000LL;
        *((_DWORD *)Context + 73) = 1;
      }
      else
      {
        *((_DWORD *)Context + 73) = 15;
      }
      DueTime.QuadPart = *(_QWORD *)(v10 + 16) - v12;
      if ( !*v3 )
      {
        v13 = TpAllocTimer(v3, sub_14006D630, Context, 0LL);
        if ( v13 < 0
          && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 96LL, &unk_14008B1C8, (unsigned int)v13);
        }
      }
      if ( *v3 )
      {
        TpSetTimer(*v3, &DueTime, 0, 0);
        v14 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          v15 = 97LL;
LABEL_47:
          sub_140055C04(v14[2], v15, &unk_14008B1C8);
        }
      }
    }
    if ( *v5 || (v16 = TpAllocTimer((PTP_TIMER *)Context + 35, sub_14006D180, Context, 0LL), v16 >= 0) )
    {
      TpSetTimer(*v5, (PLARGE_INTEGER)(*((_QWORD *)Context + 29) + 16LL), 0, 0);
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 100LL, &unk_14008B1C8);
      }
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) < 0 )
      {
        v2 = 0;
        goto LABEL_69;
      }
      v7 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v8 = 101LL;
        goto LABEL_68;
      }
    }
    else
    {
      v17 = RtlNtStatusToDosError(v16);
      v2 = v17;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 99LL, &unk_14008B1C8, v17);
      }
    }
    goto LABEL_69;
  }
  v2 = 0;
  v7 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    v8 = 92LL;
    goto LABEL_68;
  }
LABEL_69:
  if ( v2 )
  {
    if ( *v3 )
      sub_14007A1A4(v3);
    if ( *v5 )
      sub_14007A1A4(Context + 280);
    if ( *((_DWORD *)Context + 72) )
      sub_14006D46C(Context);
  }
  return v2;
}
