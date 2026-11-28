/*
 * XREFs of sub_14006B000 @ 0x14006B000
 * Callers:
 *     <none>
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006B5F8 @ 0x14006B5F8 (sub_14006B5F8.c)
 */

void __fastcall sub_14006B000(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_WAIT a3)
{
  DWORD TickCount; // eax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x400) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    TickCount = GetTickCount();
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xBu, (__int64)&unk_140092DF0, TickCount);
  }
  v4 = xmmword_1400AB388;
  v5 = qword_1400AB398;
  sub_14006B5F8(&v4, a2, a3);
}
