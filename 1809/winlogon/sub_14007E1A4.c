/*
 * XREFs of sub_14007E1A4 @ 0x14007E1A4
 * Callers:
 *     sub_14006FADC @ 0x14006FADC (sub_14006FADC.c)
 *     sub_14007E5F4 @ 0x14007E5F4 (sub_14007E5F4.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14007E380 @ 0x14007E380 (sub_14007E380.c)
 */

__int64 sub_14007E1A4()
{
  unsigned int v0; // ebx
  int v1; // eax
  int Data; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  Data = 0;
  v1 = sub_14007E380(L"SystemSetupInProgress", (LPBYTE)&Data);
  if ( v1
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x14u, (__int64)&unk_140097120, v1);
  }
  LOBYTE(v0) = Data != 0;
  return v0;
}
