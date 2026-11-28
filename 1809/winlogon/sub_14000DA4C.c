/*
 * XREFs of sub_14000DA4C @ 0x14000DA4C
 * Callers:
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_140064150 @ 0x140064150 (sub_140064150.c)
 * Callees:
 *     sub_14003537C @ 0x14003537C (sub_14003537C.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

_BOOL8 __fastcall sub_14000DA4C(__int64 a1)
{
  BOOL v1; // ebx
  HANDLE v2; // rdi
  DWORD LastError; // eax
  DWORD v5; // eax
  __int64 Buffer; // [rsp+40h] [rbp+8h] BYREF
  DWORD pcbBytesNeeded; // [rsp+48h] [rbp+10h] BYREF

  Buffer = a1;
  v1 = 0;
  if ( !(unsigned __int8)sub_14003537C() )
    return 0LL;
  v2 = OpenEventLogW(0LL, L"Security");
  if ( v2 )
  {
    if ( GetEventLogInformation(v2, 0, &Buffer, 4u, &pcbBytesNeeded) )
    {
      v1 = Buffer != 0;
    }
    else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
           && (*((_BYTE *)off_1400A5178 + 28) & 8) != 0
           && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      LastError = GetLastError();
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 11LL, &unk_140092218, LastError);
    }
    CloseEventLog(v2);
  }
  else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
         && (*((_BYTE *)off_1400A5178 + 28) & 8) != 0
         && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v5 = GetLastError();
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 12LL, &unk_140092218, v5);
  }
  return v1;
}
