/*
 * XREFs of sub_140031440 @ 0x140031440
 * Callers:
 *     <none>
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

NTSTATUS __fastcall sub_140031440(__int64 a1)
{
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 227LL, &unk_14008B0A0);
  }
  WaitForSingleObject(*(HANDLE *)(a1 + 32), 0xFFFFFFFF);
  RtlEnterCriticalSection(&stru_1400AA4C0);
  dword_1400AA150 = 0;
  return RtlLeaveCriticalSection(&stru_1400AA4C0);
}
