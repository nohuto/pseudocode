/*
 * XREFs of sub_1400014EC @ 0x1400014EC
 * Callers:
 *     sub_1400012A0 @ 0x1400012A0 (sub_1400012A0.c)
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     sub_140057990 @ 0x140057990 (sub_140057990.c)
 *     sub_140057D60 @ 0x140057D60 (sub_140057D60.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_1400014EC(__int64 a1, unsigned __int16 a2)
{
  DWORD LastError; // ebx
  __int64 v4; // rdx

  LastError = 0;
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 )
  {
    if ( !(unsigned int)AuthziSourceAudit(
                          1LL,
                          2LL,
                          a2,
                          L"Security",
                          *(_QWORD *)(v4 + 160),
                          2,
                          13,
                          *(_QWORD *)(v4 + 128),
                          3,
                          *(_DWORD *)(*(_QWORD *)(a1 + 16) + 88LL)) )
    {
      LastError = GetLastError();
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 55LL, &unk_14008B430, LastError);
      }
    }
  }
  else
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 54LL, &unk_14008B430);
    }
    return 87;
  }
  return LastError;
}
