/*
 * XREFs of sub_14005AC5C @ 0x14005AC5C
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 * Callees:
 *     sub_140007F44 @ 0x140007F44 (sub_140007F44.c)
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_14007080C @ 0x14007080C (sub_14007080C.c)
 *     sub_140072094 @ 0x140072094 (sub_140072094.c)
 *     sub_140072DA0 @ 0x140072DA0 (sub_140072DA0.c)
 */

__int64 __fastcall sub_14005AC5C(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  int v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1[2];
  v5 = *(_DWORD *)(v2 + 340);
  *(_DWORD *)(v2 + 340) = 0;
  if ( !(unsigned int)sub_140007F44()
    || v5
    || !(unsigned __int8)sub_140072094(a2, *(unsigned int *)(a1[2] + 88LL), *(unsigned int *)(a1[3] + 488LL)) )
  {
    v9 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 5u )
    {
      return 1LL;
    }
    v10 = 67;
    goto LABEL_19;
  }
  LOBYTE(v6) = sub_140007F90(a1[2]);
  if ( !(unsigned __int8)sub_140072DA0(v6, a1[3]) )
    return 0LL;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x44u, (__int64)&unk_14008AE40);
  }
  v7 = a1[2];
  v8 = a1[3];
  v12 = 0;
  sub_14007080C(a2, *(unsigned int *)(v7 + 88), *(unsigned int *)(v8 + 488), &v12);
  if ( v12 )
  {
    *(_DWORD *)(a1[1] + 92LL) = 1;
    v9 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      v10 = 69;
LABEL_19:
      sub_140055C04(v9[2], v10, (__int64)&unk_14008AE40);
    }
  }
  return 1LL;
}
