/*
 * XREFs of sub_14006B300 @ 0x14006B300
 * Callers:
 *     <none>
 * Callees:
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006B5F8 @ 0x14006B5F8 (sub_14006B5F8.c)
 *     sub_14006B654 @ 0x14006B654 (sub_14006B654.c)
 *     sub_14006B6A4 @ 0x14006B6A4 (sub_14006B6A4.c)
 */

void __fastcall sub_14006B300(PVOID a1)
{
  DWORD TickCount; // ebx
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  _UNKNOWN **v5; // rcx
  unsigned int DueTime; // ebx
  int v7; // r14d
  _UNKNOWN **v8; // rcx
  DWORD LastError; // r14d
  __int64 v10; // r8
  int v11; // eax
  __int128 v12; // [rsp+50h] [rbp-38h] BYREF
  __int64 v13; // [rsp+60h] [rbp-28h]
  tagLASTINPUTINFO plii; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+20h]

  TickCount = GetTickCount();
  v2 = 10;
  if ( dword_1400A7900 != -1 )
  {
    RtlEnterCriticalSection(&stru_1400AA950);
    if ( dword_1400A7900 == -1 )
    {
LABEL_41:
      RtlLeaveCriticalSection(&stru_1400AA950);
      return;
    }
    plii.cbSize = 8;
    if ( GetLastInputInfo(&plii) )
    {
      v5 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x400) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_14006B6A4(*((_QWORD *)off_1400A5178 + 2), v3, v4, plii.dwTime);
        v5 = (_UNKNOWN **)off_1400A5178;
      }
      DueTime = TickCount - plii.dwTime;
      if ( v5 != &off_1400A5178 && (*((_DWORD *)v5 + 7) & 0x400) != 0 && *((_BYTE *)v5 + 25) >= 5u )
        sub_140055C28((__int64)v5[2], 0x14u, (__int64)&unk_140092DF0, DueTime);
      v7 = dword_1400A7900;
      if ( DueTime >= dword_1400A7900 )
        v2 = 0;
      else
        DueTime = dword_1400A7900 - DueTime + 1000;
    }
    else
    {
      if ( GetLastError() == 127 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x400) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 5u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x15u, (__int64)&unk_140092DF0);
        }
LABEL_23:
        v12 = xmmword_1400AA248;
        v13 = qword_1400AA258;
        sub_14006B5F8(&v12, v3, v4);
LABEL_38:
        v11 = dword_1400A7900;
        if ( !phNewTimer )
          v11 = -1;
        dword_1400A7900 = v11;
        goto LABEL_41;
      }
      v7 = dword_1400A7900;
      DueTime = dword_1400A7900;
    }
    if ( !v2 )
      goto LABEL_23;
    v12 = xmmword_1400AA248;
    v15 = qword_1400AA258;
    sub_140012DCC();
    xmmword_1400AA248 = v12;
    qword_1400AA258 = v15;
    dword_1400A7900 = v7;
    phNewTimer = 0LL;
    v8 = (_UNKNOWN **)off_1400A5178;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v2 )
          goto LABEL_38;
        if ( v8 != &off_1400A5178 && (*((_DWORD *)v8 + 7) & 0x400) != 0 && *((_BYTE *)v8 + 25) >= 5u )
          sub_140055C28((__int64)v8[2], 0x16u, (__int64)&unk_140092DF0, DueTime);
        if ( !CreateTimerQueueTimer(&phNewTimer, 0LL, sub_14006B300, 0LL, DueTime, 0, 0) )
          break;
        v2 = 0;
LABEL_36:
        v8 = (_UNKNOWN **)off_1400A5178;
      }
      LastError = GetLastError();
      Sleep(0x64u);
      --v2;
      v8 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x400) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_14006B654(*((_QWORD *)off_1400A5178 + 2), 23LL, v10, LastError, v2);
        goto LABEL_36;
      }
    }
  }
}
