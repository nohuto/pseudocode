/*
 * XREFs of sub_14007DCEC @ 0x14007DCEC
 * Callers:
 *     sub_14007E5F4 @ 0x14007E5F4 (sub_14007E5F4.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14007DEE0 @ 0x14007DEE0 (sub_14007DEE0.c)
 *     sub_14007E380 @ 0x14007E380 (sub_14007E380.c)
 */

__int64 __fastcall sub_14007DCEC(unsigned int *a1)
{
  unsigned int v2; // ebx
  int v3; // eax
  unsigned int Data; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  Data = 0;
  v3 = sub_14007E380(L"SetupShutdownRequired", (LPBYTE)&Data);
  if ( v3 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 3u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x12u, (__int64)&unk_140097120, v3);
    }
  }
  else if ( Data <= 2 )
  {
    *a1 = Data;
    v2 = 1;
    sub_14007DEE0();
  }
  return v2;
}
