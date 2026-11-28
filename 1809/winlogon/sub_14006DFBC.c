/*
 * XREFs of sub_14006DFBC @ 0x14006DFBC
 * Callers:
 *     sub_140011D70 @ 0x140011D70 (sub_140011D70.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14006DFBC(PVOID *CallbackContext)
{
  NTSTATUS v2; // ebx
  _QWORD *v3; // rcx
  unsigned __int16 v4; // dx
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = RtlQueryWnfStateData(&ChangeStamp, (WNF_STATE_NAME)0x17950F23A3BC0835LL, sub_14006E6B0, CallbackContext, 0LL);
  if ( v2 >= 0 )
  {
    v2 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 67,
           (WNF_STATE_NAME)0x17950F23A3BC0835LL,
           0,
           sub_14006E6B0,
           CallbackContext,
           0LL,
           0,
           0);
    if ( v2 < 0 )
    {
      v3 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        v4 = 214;
        goto LABEL_11;
      }
    }
  }
  else
  {
    v3 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      v4 = 213;
LABEL_11:
      sub_140055C28(v3[2], v4, (__int64)&unk_14008B1C8, v2);
    }
  }
  return (unsigned int)v2;
}
