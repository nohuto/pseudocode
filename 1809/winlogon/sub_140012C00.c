/*
 * XREFs of sub_140012C00 @ 0x140012C00
 * Callers:
 *     sub_1400012A0 @ 0x1400012A0 (sub_1400012A0.c)
 *     sub_140012918 @ 0x140012918 (sub_140012918.c)
 *     sub_14006C730 @ 0x14006C730 (sub_14006C730.c)
 *     sub_1400729C4 @ 0x1400729C4 (sub_1400729C4.c)
 *     sub_140072CB4 @ 0x140072CB4 (sub_140072CB4.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

DWORD __fastcall sub_140012C00(__int64 a1, char *a2)
{
  LPWSTR v3; // r8
  __int64 v4; // rcx
  signed __int64 v5; // rdx
  __int16 v6; // ax
  DWORD LastError; // eax
  LPWSTR StringSid; // [rsp+30h] [rbp+8h] BYREF

  if ( ConvertSidToStringSidW(*(PSID *)(a1 + 160), &StringSid) )
  {
    v3 = StringSid;
    v4 = 260LL;
    v5 = (char *)StringSid - a2;
    while ( v4 != -2147483386 )
    {
      v6 = *(_WORD *)&a2[v5];
      if ( !v6 )
        break;
      *(_WORD *)a2 = v6;
      a2 += 2;
      if ( !--v4 )
      {
        a2 -= 2;
        break;
      }
    }
    *(_WORD *)a2 = 0;
    LocalFree(v3);
    return 0;
  }
  else
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      LastError = GetLastError();
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 11LL, &unk_14008B1C8, LastError);
    }
    return GetLastError();
  }
}
