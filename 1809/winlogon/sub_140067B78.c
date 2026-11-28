/*
 * XREFs of sub_140067B78 @ 0x140067B78
 * Callers:
 *     sub_140068470 @ 0x140068470 (sub_140068470.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_1400677C4 @ 0x1400677C4 (sub_1400677C4.c)
 *     sub_140068F2C @ 0x140068F2C (sub_140068F2C.c)
 *     sub_14006FF38 @ 0x14006FF38 (sub_14006FF38.c)
 */

__int64 __fastcall sub_140067B78(__int64 a1, const wchar_t *a2, __int64 a3, unsigned __int16 a4)
{
  unsigned int v8; // ebx
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  unsigned int v12; // eax
  _QWORD v14[3]; // [rsp+20h] [rbp-18h] BYREF

  v14[0] = 0LL;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x10u, (__int64)&unk_14008B178);
  }
  if ( wcspbrk(a2, L"/*?<>|") )
  {
    v8 = 87;
    v9 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v10 = 17;
      v11 = 87;
LABEL_10:
      sub_140055C28(v9[2], v10, (__int64)&unk_14008B178, v11);
    }
  }
  else
  {
    v12 = sub_1400677C4((__int64)a2, a3, a4, v14);
    v8 = v12;
    if ( v12 )
    {
      v9 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v10 = 18;
        v11 = v12;
        goto LABEL_10;
      }
    }
    else
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x13u, (__int64)&unk_14008B178);
      }
      sub_14006FF38(a1, v14[0]);
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x14u, (__int64)&unk_14008B178);
      }
      return (unsigned int)sub_140068F2C(v14[0]);
    }
  }
  return v8;
}
