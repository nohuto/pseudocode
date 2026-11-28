/*
 * XREFs of sub_1400567E0 @ 0x1400567E0
 * Callers:
 *     sub_140056D80 @ 0x140056D80 (sub_140056D80.c)
 *     sub_140056E40 @ 0x140056E40 (sub_140056E40.c)
 *     sub_140056F00 @ 0x140056F00 (sub_140056F00.c)
 * Callees:
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_1400115D0 @ 0x1400115D0 (sub_1400115D0.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_140019DC4 @ 0x140019DC4 (sub_140019DC4.c)
 *     sub_14001AEE0 @ 0x14001AEE0 (sub_14001AEE0.c)
 *     sub_14002F280 @ 0x14002F280 (sub_14002F280.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_1400567E0(__int64 a1, int a2)
{
  __int64 *v3; // rdi
  BOOL v4; // esi
  BOOL v5; // ebx
  BOOL v6; // eax
  unsigned int v7; // ecx
  __int64 v8; // r8
  unsigned int v9; // ebx
  unsigned int v10; // eax
  __int64 v12; // [rsp+38h] [rbp-60h] BYREF
  __int64 v13; // [rsp+40h] [rbp-58h]
  void *v14; // [rsp+48h] [rbp-50h]
  __int128 v15; // [rsp+50h] [rbp-48h]
  __int64 v16; // [rsp+60h] [rbp-38h]
  __int128 v17; // [rsp+70h] [rbp-28h] BYREF
  __int64 v18; // [rsp+80h] [rbp-18h]
  void *v19; // [rsp+A0h] [rbp+8h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  v4 = 0;
  v19 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v5 = sub_1400115D0(v3) != 0;
  v15 = 0uLL;
  v16 = 0LL;
  if ( a2 || (v6 = sub_140007F90(v3[2]), v7 = 30000, v6) )
    v7 = 120000;
  v17 = v15;
  v18 = v16;
  sub_140012EF4(v7, (__int64)&v17);
  v9 = sub_14001AEE0(2, v5, v8, (__int64)&v12, 0LL, &v19);
  sub_140012DCC();
  if ( !v9 )
  {
    if ( (_DWORD)v13 )
    {
      v9 = sub_14002F280(*v3, (__int64)&v12);
      memset(v14, 0, (unsigned int)v13);
      sub_140038BF0(v14);
    }
    if ( v19 )
      sub_140038BF0(v19);
  }
  if ( v9 )
  {
    if ( v9 == 995 )
      goto LABEL_19;
    if ( v9 != 1223
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x10000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xDu, (__int64)&unk_140091620, v9);
    }
    v10 = sub_140012CF0();
    v4 = a2 != 0;
  }
  else
  {
    v10 = sub_140012CF0();
  }
  v9 = v10;
LABEL_19:
  if ( v4 )
    sub_140019DC4();
  return v9;
}
