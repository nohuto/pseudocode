/*
 * XREFs of sub_14006D46C @ 0x14006D46C
 * Callers:
 *     sub_140030930 @ 0x140030930 (sub_140030930.c)
 *     sub_14006D180 @ 0x14006D180 (sub_14006D180.c)
 * Callees:
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140023DA8 @ 0x140023DA8 (sub_140023DA8.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140057514 @ 0x140057514 (sub_140057514.c)
 */

__int64 __fastcall sub_14006D46C(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // eax
  _QWORD *v4; // rcx
  unsigned __int16 v5; // dx
  DWORD LastError; // eax

  v1 = 0;
  switch ( *(_DWORD *)(a1 + 288) )
  {
    case 1:
      v3 = sub_140012CF0();
      v1 = v3;
      if ( v3 )
      {
        v4 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v5 = 80;
          goto LABEL_25;
        }
      }
      break;
    case 2:
      if ( !(unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, 0LL) )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          LastError = GetLastError();
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x52u, (__int64)&unk_14008B1C8, LastError);
        }
        v3 = sub_140023DA8((PVOID)0x14);
        v1 = v3;
        if ( v3 )
        {
          v4 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v5 = 83;
            goto LABEL_25;
          }
        }
      }
      break;
    case 3:
      v3 = sub_140023DA8((PVOID)0x14);
      v1 = v3;
      if ( v3 )
      {
        v4 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v5 = 81;
LABEL_25:
          sub_140055C28(v4[2], v5, (__int64)&unk_14008B1C8, v3);
        }
      }
      break;
    default:
      v1 = 87;
      break;
  }
  sub_140057514(*(_QWORD *)(a1 + 64), 4u, 1073745826LL, 0, 0LL, 2u);
  return v1;
}
