/*
 * XREFs of sub_140076100 @ 0x140076100
 * Callers:
 *     sub_14007430C @ 0x14007430C (sub_14007430C.c)
 * Callees:
 *     sub_14000DAD4 @ 0x14000DAD4 (sub_14000DAD4.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_1400759F0 @ 0x1400759F0 (sub_1400759F0.c)
 *     sub_1400763E0 @ 0x1400763E0 (sub_1400763E0.c)
 *     sub_14007B9D4 @ 0x14007B9D4 (sub_14007B9D4.c)
 *     sub_14007C4C0 @ 0x14007C4C0 (sub_14007C4C0.c)
 */

__int64 __fastcall sub_140076100(__int64 a1, void *a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  _DWORD *v6; // r15
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int v12; // ebx
  __int64 v13; // rcx
  unsigned int v14; // eax
  unsigned int v15; // edi
  _QWORD *v16; // rax
  unsigned __int16 v17; // dx
  int v18; // eax
  unsigned int v19; // esi

  v6 = a6;
  LODWORD(a6) = 0;
  *v6 = 0;
  v9 = sub_14007B9D4(a1, a2, &a6);
  v10 = v9;
  if ( v9 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x35u, (__int64)&unk_140095698, v9);
    }
    return v10;
  }
  v12 = (unsigned int)a6;
  v13 = 0LL;
  if ( (int)a6 + 1 >= (unsigned int)a6 )
    v12 = (_DWORD)a6 + 1;
  if ( !a5 )
    v13 = (__int64)a2;
  v14 = sub_14000DAD4(v13);
  v15 = v14;
  if ( !v14 )
    return 0LL;
  if ( v12 >= v14 )
  {
    v16 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 4u )
    {
      goto LABEL_29;
    }
    v17 = 54;
LABEL_28:
    sub_140055C04(v16[2], v17, (__int64)&unk_140095698);
LABEL_29:
    sub_1400759F0(a1, a2);
    return 0LL;
  }
  v18 = sub_14007C4C0(a1, a2, v12, &a6);
  v19 = v18;
  if ( !v18 )
  {
    if ( !(_DWORD)a6 )
    {
      if ( v15 < 2 || v12 >= v15 - 2 )
      {
        *v6 = 1;
        sub_1400763E0(&stru_1400911F8, a2);
      }
      return 0LL;
    }
    v16 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 4u )
    {
      goto LABEL_29;
    }
    v17 = 56;
    goto LABEL_28;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x37u, (__int64)&unk_140095698, v18);
  }
  return v19;
}
