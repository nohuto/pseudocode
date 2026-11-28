/*
 * XREFs of sub_140009D20 @ 0x140009D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_140007F44 @ 0x140007F44 (sub_140007F44.c)
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_14007080C @ 0x14007080C (sub_14007080C.c)
 *     sub_140072094 @ 0x140072094 (sub_140072094.c)
 *     sub_140072DA0 @ 0x140072DA0 (sub_140072DA0.c)
 */

__int64 __fastcall sub_140009D20(__int64 a1)
{
  _QWORD *v1; // rdi
  unsigned int v2; // ebx
  int v3; // esi
  __int64 v4; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD **)(a1 + 8);
  v2 = 0;
  v3 = *(_DWORD *)(v1[2] + 340LL);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 116LL, &unk_14008AE40);
  }
  *(_DWORD *)(v1[2] + 340LL) = 0;
  if ( (unsigned int)sub_140007F44()
    && !v3
    && (unsigned __int8)sub_140072094(
                          *(_QWORD *)(v1[3] + 160LL),
                          *(unsigned int *)(v1[2] + 88LL),
                          *(unsigned int *)(v1[3] + 488LL)) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 117LL, &unk_14008AE40);
    }
    LOBYTE(v4) = sub_140007F90(v1[2]);
    if ( (unsigned __int8)sub_140072DA0(v4, v1[3]) )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 118LL, &unk_14008AE40);
      }
      v6 = 0;
      sub_14007080C(*(_QWORD *)(v1[3] + 160LL), *(unsigned int *)(v1[2] + 88LL), *(unsigned int *)(v1[3] + 488LL), &v6);
      if ( v6 )
      {
        *(_DWORD *)(v1[1] + 92LL) = 1;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 119LL, &unk_14008AE40);
        }
      }
    }
    else
    {
      v2 = 1;
    }
  }
  return sub_140012CF0(v2, 0LL);
}
