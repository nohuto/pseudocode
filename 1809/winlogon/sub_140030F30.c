/*
 * XREFs of sub_140030F30 @ 0x140030F30
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

ULONG sub_140030F30()
{
  int v0; // ebx
  _QWORD *v2; // rcx
  __int64 v3; // rdx
  int Reserved; // [rsp+30h] [rbp+8h] BYREF

  if ( RtlInitializeCriticalSection(&stru_1400AA950) < 0 )
  {
    v0 = -1073741801;
  }
  else
  {
    dword_1400AA270 = 1;
    Reserved = 5;
    v0 = NtCreateIRTimer(&TimerHandle, &Reserved, 0x1F0003u);
    if ( v0 < 0 )
    {
      v2 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x400) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v3 = 12LL;
LABEL_10:
        sub_140055C28(v2[2], v3, &unk_140092DF0, (unsigned int)v0);
      }
    }
    else
    {
      v0 = TpAllocWait(&Wait, sub_14006B000, 0LL, 0LL);
      if ( v0 < 0 )
      {
        v2 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x400) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v3 = 13LL;
          goto LABEL_10;
        }
      }
    }
  }
  return RtlNtStatusToDosError(v0);
}
