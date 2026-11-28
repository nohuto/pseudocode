/*
 * XREFs of sub_140015580 @ 0x140015580
 * Callers:
 *     sub_140015624 @ 0x140015624 (sub_140015624.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

ULONG __fastcall sub_140015580(__int64 a1)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // ebx
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  ULONG ReturnLength; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 TokenInformation; // [rsp+50h] [rbp+18h] BYREF

  ReturnLength = 0;
  TokenInformation = 0LL;
  v2 = NtQueryInformationToken(*(HANDLE *)(a1 + 136), TokenElevationType, &v8, 4u, &ReturnLength);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v6 = 236LL;
LABEL_10:
      sub_140055C28(v5[2], v6, &unk_14008B1C8, (unsigned int)v2);
    }
  }
  else if ( v8 == 3 )
  {
    v2 = NtQueryInformationToken(*(HANDLE *)(a1 + 136), TokenLinkedToken, &TokenInformation, 8u, &ReturnLength);
    v3 = v2;
    if ( v2 >= 0 )
    {
      *(_QWORD *)(a1 + 144) = TokenInformation;
      return RtlNtStatusToDosError(v3);
    }
    v5 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v6 = 237LL;
      goto LABEL_10;
    }
  }
  return RtlNtStatusToDosError(v3);
}
