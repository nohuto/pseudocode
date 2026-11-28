/*
 * XREFs of sub_140055DB4 @ 0x140055DB4
 * Callers:
 *     sub_1400569A0 @ 0x1400569A0 (sub_1400569A0.c)
 *     sub_140056A60 @ 0x140056A60 (sub_140056A60.c)
 *     sub_140056B20 @ 0x140056B20 (sub_140056B20.c)
 * Callees:
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_140019DC4 @ 0x140019DC4 (sub_140019DC4.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_14001AFD0 @ 0x14001AFD0 (sub_14001AFD0.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     sub_140072938 @ 0x140072938 (sub_140072938.c)
 *     sub_14007EFF8 @ 0x14007EFF8 (sub_14007EFF8.c)
 */

__int64 __fastcall sub_140055DB4(__int64 a1, int a2)
{
  __int64 v3; // rbx
  unsigned int v4; // r14d
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // ecx
  __int64 v8; // rdx
  void *v9; // r15
  LPVOID v11[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v12; // [rsp+50h] [rbp-98h]
  __int64 v13; // [rsp+60h] [rbp-88h]
  __int128 v14; // [rsp+70h] [rbp-78h] BYREF
  __int64 v15; // [rsp+80h] [rbp-68h]
  __int128 v16; // [rsp+90h] [rbp-58h] BYREF
  __int64 v17; // [rsp+A0h] [rbp-48h]
  int v18; // [rsp+F0h] [rbp+8h] BYREF
  int v19; // [rsp+F8h] [rbp+10h]
  char v20; // [rsp+100h] [rbp+18h] BYREF
  LPVOID v21; // [rsp+108h] [rbp+20h] BYREF

  v19 = a2;
  v21 = 0LL;
  v3 = *(_QWORD *)(a1 + 8);
  v11[1] = (LPVOID)v3;
  v18 = 0;
  v12 = 0uLL;
  v13 = 0LL;
  if ( a2 || sub_140007F90(*(_QWORD *)(v3 + 16)) )
  {
    v5 = 120000;
    v4 = 30000;
  }
  else
  {
    v4 = 30000;
    v5 = 30000;
  }
  v14 = v12;
  v15 = v13;
  sub_140012EF4(v5, (__int64)&v14);
  sub_14001AFD0(2, *(_DWORD *)(v3 + 44), *(_DWORD *)(v3 + 48), 0LL, 0LL, 0LL, &v21, &v18);
  sub_140012DCC();
  sub_140072938(v6, *(unsigned int *)(v3 + 44), *(unsigned int *)(v3 + 48), &v18);
  if ( a2 )
  {
    v7 = *(_DWORD *)(v3 + 52);
    if ( v7 )
    {
      if ( v21 )
      {
        sub_140038BF0(v21);
        v7 = *(_DWORD *)(v3 + 52);
      }
      v21 = sub_14001A220(v7, *(_QWORD *)(v3 + 24));
    }
  }
  if ( v21 )
  {
    if ( a2 )
      v8 = *(_QWORD *)(v3 + 24);
    else
      v8 = 0LL;
    v9 = sub_14001A220(0x514u, v8);
    v11[0] = v9;
    v12 = 0uLL;
    v13 = 0LL;
    if ( a2 || sub_140007F90(*(_QWORD *)(v3 + 16)) )
      v4 = 120000;
    v16 = v12;
    v17 = v13;
    sub_140012EF4(v4, (__int64)&v16);
    sub_14007EFF8(
      *(_DWORD *)(v3 + 44),
      *(_DWORD *)(v3 + 48),
      (_DWORD)v9,
      (_DWORD)v21,
      *(_DWORD *)(v3 + 44) != 0 ? 0x10 : 0,
      (__int64)&v20);
    sub_140012DCC();
    if ( v9 )
      sub_140009138(v11);
  }
  if ( !*(_DWORD *)(v3 + 40) && *(int *)(v3 + 44) >= 0 )
  {
    if ( !a2 )
      goto LABEL_26;
    goto LABEL_25;
  }
  if ( v18 != 1 && a2 )
LABEL_25:
    sub_140019DC4();
LABEL_26:
  if ( v21 )
  {
    if ( a2 && *(_DWORD *)(v3 + 52) )
      sub_140009138(&v21);
    else
      sub_140038BF0(v21);
  }
  return sub_140012CF0();
}
