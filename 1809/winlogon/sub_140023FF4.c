/*
 * XREFs of sub_140023FF4 @ 0x140023FF4
 * Callers:
 *     sub_140024B28 @ 0x140024B28 (sub_140024B28.c)
 * Callees:
 *     sub_1400241A0 @ 0x1400241A0 (sub_1400241A0.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 */

__int64 __fastcall sub_140023FF4(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r9
  _QWORD *v6; // rcx
  __int64 v7; // rdx

  v4 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 232) + 144LL) && !(unsigned int)sub_1400241A0(a2, L"UserInitLogonServer") )
  {
    v4 = 14;
    v6 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      return v4;
    }
    v7 = 60LL;
    goto LABEL_14;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 232) + 64LL) || (unsigned int)sub_1400241A0(a2, L"UserInitLogonScript") )
  {
    v5 = *(_QWORD *)(a1 + 256);
    if ( !v5 )
      return v4;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 62LL, &unk_14008B1C8, v5);
    }
    if ( (unsigned int)sub_1400241A0(a2, L"UserInitMprLogonScript") )
      return v4;
    v4 = 14;
    v6 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      return v4;
    }
    v7 = 63LL;
LABEL_14:
    sub_140055C28(v6[2], v7, &unk_14008B1C8, 14LL);
    return v4;
  }
  v4 = 14;
  v6 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v7 = 61LL;
    goto LABEL_14;
  }
  return v4;
}
