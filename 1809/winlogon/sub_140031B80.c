/*
 * XREFs of sub_140031B80 @ 0x140031B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 __fastcall sub_140031B80(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, PVOID a4)
{
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 12LL, &unk_14008B188);
  }
  return 0LL;
}
