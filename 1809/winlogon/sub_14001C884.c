/*
 * XREFs of sub_14001C884 @ 0x14001C884
 * Callers:
 *     sub_14001CD10 @ 0x14001CD10 (sub_14001CD10.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14001C884(__int64 a1, int a2)
{
  NTSTATUS v2; // ebx
  int OldValue; // [rsp+38h] [rbp+10h] BYREF

  OldValue = a2;
  v2 = RtlAdjustPrivilege(7u, 1u, 1u, (PBOOLEAN)&OldValue);
  if ( v2 == -1073741700 )
    v2 = RtlAdjustPrivilege(7u, 1u, 0, (PBOOLEAN)&OldValue);
  if ( v2 < 0
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 19LL, &unk_14008B788, (unsigned int)v2);
  }
  return (unsigned int)v2;
}
