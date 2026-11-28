/*
 * XREFs of sub_140012DCC @ 0x140012DCC
 * Callers:
 *     sub_1400012A0 @ 0x1400012A0 (sub_1400012A0.c)
 *     sub_1400093B0 @ 0x1400093B0 (sub_1400093B0.c)
 *     sub_140010FA0 @ 0x140010FA0 (sub_140010FA0.c)
 *     sub_140012534 @ 0x140012534 (sub_140012534.c)
 *     sub_140012918 @ 0x140012918 (sub_140012918.c)
 *     sub_140012D28 @ 0x140012D28 (sub_140012D28.c)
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
 *     sub_14006B300 @ 0x14006B300 (sub_14006B300.c)
 *     sub_1400715C8 @ 0x1400715C8 (sub_1400715C8.c)
 *     sub_1400719E8 @ 0x1400719E8 (sub_1400719E8.c)
 *     sub_140072DA0 @ 0x140072DA0 (sub_140072DA0.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 sub_140012DCC()
{
  DWORD v0; // ebx
  _QWORD *v1; // rcx
  DWORD LastError; // eax

  v0 = 0;
  RtlEnterCriticalSection(&stru_1400AA950);
  if ( !phNewTimer )
    goto LABEL_15;
  dword_1400A7900 = -1;
  xmmword_1400AA248 = 0uLL;
  qword_1400AA258 = 0LL;
  if ( DeleteTimerQueueTimer(0LL, phNewTimer, 0LL) )
  {
    v1 = off_1400A5178;
LABEL_4:
    if ( v1 != &off_1400A5178 && (*((_DWORD *)v1 + 7) & 0x400) != 0 && *((_BYTE *)v1 + 25) >= 5u )
      sub_140055C04(v1[2], 18LL, &unk_140092DF0);
    phNewTimer = 0LL;
    goto LABEL_15;
  }
  LastError = GetLastError();
  v0 = LastError;
  v1 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x400) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 17LL, &unk_140092DF0, LastError);
    v1 = off_1400A5178;
  }
  if ( v0 == 997 )
    goto LABEL_4;
LABEL_15:
  RtlLeaveCriticalSection(&stru_1400AA950);
  return v0;
}
