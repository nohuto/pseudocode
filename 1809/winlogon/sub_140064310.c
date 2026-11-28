/*
 * XREFs of sub_140064310 @ 0x140064310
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

__int64 __fastcall sub_140064310(__int64 a1)
{
  _QWORD *v1; // rdi
  int v2; // esi
  __int64 v3; // rcx
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD **)(a1 + 8);
  v2 = *(_DWORD *)(v1[2] + 340LL);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x57u, (__int64)&unk_14008B0A0);
  }
  *(_DWORD *)(v1[2] + 340LL) = 0;
  if ( (unsigned int)sub_140007F44()
    && !v2
    && (unsigned __int8)sub_140072094(
                          *(_QWORD *)(v1[4] + 160LL),
                          *(unsigned int *)(v1[2] + 88LL),
                          *(unsigned int *)(v1[3] + 488LL)) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x58u, (__int64)&unk_14008B0A0);
    }
    LOBYTE(v3) = sub_140007F90(v1[2]);
    if ( (unsigned __int8)sub_140072DA0(v3, v1[4]) )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x59u, (__int64)&unk_14008B0A0);
      }
      v5 = 0;
      sub_14007080C(*(_QWORD *)(v1[4] + 160LL), *(unsigned int *)(v1[2] + 88LL), *(unsigned int *)(v1[3] + 488LL), &v5);
      if ( v5 )
      {
        *(_DWORD *)(v1[1] + 92LL) = 1;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x5Au, (__int64)&unk_14008B0A0);
        }
      }
    }
  }
  return sub_140012CF0();
}
