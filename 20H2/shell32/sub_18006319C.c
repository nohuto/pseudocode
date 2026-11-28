/*
 * XREFs of sub_18006319C @ 0x18006319C
 * Callers:
 *     sub_18000E508 @ 0x18000E508 (sub_18000E508.c)
 *     sub_18000F19C @ 0x18000F19C (sub_18000F19C.c)
 *     sub_1800630CC @ 0x1800630CC (sub_1800630CC.c)
 *     sub_18009689C @ 0x18009689C (sub_18009689C.c)
 *     sub_18050C0B0 @ 0x18050C0B0 (sub_18050C0B0.c)
 *     sub_180510A54 @ 0x180510A54 (sub_180510A54.c)
 *     sub_180519760 @ 0x180519760 (sub_180519760.c)
 *     sub_180519820 @ 0x180519820 (sub_180519820.c)
 *     sub_1805199A4 @ 0x1805199A4 (sub_1805199A4.c)
 *     sub_180562D5C @ 0x180562D5C (sub_180562D5C.c)
 *     sub_18056BAD0 @ 0x18056BAD0 (sub_18056BAD0.c)
 *     sub_18056BB3C @ 0x18056BB3C (sub_18056BB3C.c)
 *     sub_18056BBD0 @ 0x18056BBD0 (sub_18056BBD0.c)
 *     sub_18056C634 @ 0x18056C634 (sub_18056C634.c)
 *     sub_18056CB60 @ 0x18056CB60 (sub_18056CB60.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_18006319C(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r8
  int v6; // eax
  int v7; // r8d

  v5 = (unsigned __int16 *)qword_1806D4738;
  v6 = 0;
  if ( qword_1806D4738 )
  {
    *(_QWORD *)UserData = qword_1806D4738;
    v6 = 2;
    v7 = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v7 = 0;
  }
  *((_DWORD *)UserData + 2) = v7;
  *((_DWORD *)UserData + 3) = v6;
  return EventWriteTransfer(RegHandle, a2, 0LL, 0LL, UserDataCount, UserData);
}
