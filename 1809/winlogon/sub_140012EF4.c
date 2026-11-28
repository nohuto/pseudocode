/*
 * XREFs of sub_140012EF4 @ 0x140012EF4
 * Callers:
 *     sub_1400012A0 @ 0x1400012A0 (sub_1400012A0.c)
 *     sub_1400093B0 @ 0x1400093B0 (sub_1400093B0.c)
 *     sub_140010FA0 @ 0x140010FA0 (sub_140010FA0.c)
 *     sub_140012534 @ 0x140012534 (sub_140012534.c)
 *     sub_140012918 @ 0x140012918 (sub_140012918.c)
 *     sub_140013230 @ 0x140013230 (sub_140013230.c)
 *     sub_1400160C0 @ 0x1400160C0 (sub_1400160C0.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 *     sub_140055DB4 @ 0x140055DB4 (sub_140055DB4.c)
 *     sub_1400567E0 @ 0x1400567E0 (sub_1400567E0.c)
 *     sub_14005B5D0 @ 0x14005B5D0 (sub_14005B5D0.c)
 *     sub_14005D110 @ 0x14005D110 (sub_14005D110.c)
 *     sub_140060A60 @ 0x140060A60 (sub_140060A60.c)
 *     sub_140063930 @ 0x140063930 (sub_140063930.c)
 *     sub_140067D1C @ 0x140067D1C (sub_140067D1C.c)
 *     sub_140068A80 @ 0x140068A80 (sub_140068A80.c)
 *     sub_1400715C8 @ 0x1400715C8 (sub_1400715C8.c)
 *     sub_1400719E8 @ 0x1400719E8 (sub_1400719E8.c)
 *     sub_140072DA0 @ 0x140072DA0 (sub_140072DA0.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006B654 @ 0x14006B654 (sub_14006B654.c)
 *     sub_14006B710 @ 0x14006B710 (sub_14006B710.c)
 */

__int64 __fastcall sub_140012EF4(unsigned int a1, __int64 a2)
{
  DWORD LastError; // r15d
  int v5; // ebx
  HANDLE v6; // rcx
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rbx
  DWORD TickCount; // eax
  __int64 v11; // rdx
  __int64 v12; // r8

  LastError = 0;
  v5 = 10;
  RtlEnterCriticalSection(&stru_1400AA950);
  v6 = phNewTimer;
  if ( phNewTimer )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x400) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 3u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 14LL, &unk_140092DF0, a1);
    }
    dword_1400A7900 = a1;
  }
  else if ( a1 != -1 )
  {
    v7 = a1;
    dword_1400A7900 = a1;
    while ( v5 )
    {
      if ( CreateTimerQueueTimer(&phNewTimer, 0LL, sub_14006B300, 0LL, a1 + 1000, 0, 0) )
      {
        xmmword_1400AA248 = *(_OWORD *)a2;
        qword_1400AA258 = *(_QWORD *)(a2 + 16);
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x400) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 5u )
        {
          v9 = HIDWORD(*((_QWORD *)&xmmword_1400AA248 + 1));
          TickCount = GetTickCount();
          sub_14006B710(*((_QWORD *)off_1400A5178 + 2), v11, v12, a1, TickCount, DWORD2(xmmword_1400AA248), v9);
        }
        v5 = 0;
      }
      else
      {
        LastError = GetLastError();
        Sleep(0x64u);
        --v5;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x400) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_14006B654(*((_QWORD *)off_1400A5178 + 2), 15LL, v8, LastError, v5);
        }
      }
      v6 = phNewTimer;
      v7 = dword_1400A7900;
    }
    if ( !v6 )
      v7 = -1;
    dword_1400A7900 = v7;
  }
  RtlLeaveCriticalSection(&stru_1400AA950);
  return LastError;
}
