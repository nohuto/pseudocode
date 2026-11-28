/*
 * XREFs of sub_140014B60 @ 0x140014B60
 * Callers:
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     sub_140014670 @ 0x140014670 (sub_140014670.c)
 *     sub_140063930 @ 0x140063930 (sub_140063930.c)
 *     sub_140065CD0 @ 0x140065CD0 (sub_140065CD0.c)
 *     sub_140065D70 @ 0x140065D70 (sub_140065D70.c)
 *     sub_140065EB0 @ 0x140065EB0 (sub_140065EB0.c)
 * Callees:
 *     sub_14003615C @ 0x14003615C (sub_14003615C.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140057514 @ 0x140057514 (sub_140057514.c)
 */

char __fastcall sub_140014B60(_QWORD *a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v5; // r8
  char v6; // bl
  DWORD LastError; // eax
  DWORD v9; // [rsp+58h] [rbp+20h] BYREF

  LOBYTE(v9) = a4;
  if ( (unsigned __int8)sub_14003615C(a1) )
  {
    LOBYTE(v5) = 1;
    v6 = WinStationDisconnect(0LL, 0xFFFFFFFFLL, v5);
  }
  else
  {
    v6 = 1;
  }
  if ( !v6 )
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 68LL, &unk_14008B430, LastError);
    }
    sub_140057514(*a1, 2LL, 2147487655LL, 4LL, &v9, 0LL);
  }
  return v6;
}
