/*
 * XREFs of sub_140033350 @ 0x140033350
 * Callers:
 *     sub_140033248 @ 0x140033248 (sub_140033248.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

void __fastcall sub_140033350(PTP_CALLBACK_INSTANCE a1, PVOID a2)
{
  unsigned __int32 v3; // eax
  HANDLE ProcessHeap; // rax
  BOOLEAN OldValue; // [rsp+38h] [rbp+10h] BYREF

  if ( RtlAdjustPrivilege(0x13u, 1u, 0, &OldValue) >= 0 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 10LL, &unk_1400922E0);
    }
    v3 = NtInitiatePowerAction(*(POWER_ACTION *)a2, PowerSystemSleeping1, *((_DWORD *)a2 + 1), 0);
    if ( v3 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 11LL, &unk_1400922E0, v3);
      }
    }
    else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
           && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
           && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 12LL, &unk_1400922E0);
    }
    if ( !OldValue )
      RtlAdjustPrivilege(0x13u, 0, 0, &OldValue);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, a2);
  }
}
