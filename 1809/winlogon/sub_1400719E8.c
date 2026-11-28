/*
 * XREFs of sub_1400719E8 @ 0x1400719E8
 * Callers:
 *     sub_14007116C @ 0x14007116C (sub_14007116C.c)
 * Callees:
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006CE54 @ 0x14006CE54 (sub_14006CE54.c)
 *     sub_140071B9C @ 0x140071B9C (sub_140071B9C.c)
 *     sub_14007379C @ 0x14007379C (sub_14007379C.c)
 */

__int64 __fastcall sub_1400719E8(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  char v4; // r15
  int i; // r14d
  __int64 v10; // rcx
  unsigned int v11; // ebx
  BOOL v12; // eax
  __int128 v14; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15; // [rsp+60h] [rbp-10h]
  int v16; // [rsp+A0h] [rbp+30h] BYREF

  v16 = 0;
  v4 = 0;
  for ( i = 0; ; i = 1 )
  {
    v10 = *(_QWORD *)(a1 + 24);
    if ( !v10 )
      goto LABEL_5;
    v11 = sub_14006CE54(v10, 1);
    if ( v11 )
      break;
    v4 = 1;
LABEL_5:
    LOBYTE(v10) = v4;
    v11 = sub_140071B9C(v10, a2, a3, a4, 0);
    if ( *(_QWORD *)(a1 + 24) )
      sub_140019BDC();
    if ( i || v11 != 1191 )
      return v11;
    v12 = sub_140007F90(*(_QWORD *)(a1 + 16));
    v14 = 0uLL;
    v15 = 0LL;
    sub_140012EF4(v12 ? 120000 : 30000, (__int64)&v14);
    sub_14007379C(1000, (a2 & 4 | 0x12C8) >> 2, 260, (unsigned int)&v16, *(_QWORD *)(a1 + 24));
    sub_140012DCC();
    if ( v16 != 6 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x800) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x1Fu, (__int64)&unk_14008B430, v16);
      }
      return 1223;
    }
    a2 |= 1u;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x800) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x1Eu, (__int64)&unk_14008B430, v11);
  }
  return v11;
}
