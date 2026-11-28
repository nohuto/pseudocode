/*
 * XREFs of sub_1C0061230 @ 0x1C0061230
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000190C @ 0x1C000190C (sub_1C000190C.c)
 *     sub_1C0003230 @ 0x1C0003230 (sub_1C0003230.c)
 *     sub_1C00035FC @ 0x1C00035FC (sub_1C00035FC.c)
 *     sub_1C0003840 @ 0x1C0003840 (sub_1C0003840.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C00163BC @ 0x1C00163BC (sub_1C00163BC.c)
 *     NetpGetPrivilege @ 0x1C001DB00 (NetpGetPrivilege.c)
 *     sub_1C001DEC8 @ 0x1C001DEC8 (sub_1C001DEC8.c)
 *     sub_1C001E26C @ 0x1C001E26C (sub_1C001E26C.c)
 *     sub_1C0041C6C @ 0x1C0041C6C (sub_1C0041C6C.c)
 *     sub_1C0064058 @ 0x1C0064058 (sub_1C0064058.c)
 */

__int64 __fastcall sub_1C0061230(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  char v6; // al
  void *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int16 v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = 0;
  sub_1C0003230(a3, a3 + 1080);
  v4 = *(_QWORD *)(a3 + 200);
  if ( v4 )
  {
    sub_1C001DEC8(v4);
  }
  else
  {
    v5 = *(_QWORD *)(a3 + 192);
    if ( v5 )
      NetpGetPrivilege(v5);
  }
  v6 = *(_BYTE *)(a3 + 41);
  if ( !v6 && *(_BYTE *)(a3 + 42) == 1 || v6 == 3 && !*(_BYTE *)(a3 + 42) )
  {
    sub_1C000AB60(a3, (unsigned __int8 *)&v11, 4u, 2u);
    *(_WORD *)(a3 + 62) = v11 & 7;
  }
  if ( *(_DWORD *)(a3 + 904) == 3 )
  {
    v7 = *(void **)(a3 + 920);
    if ( v7 )
    {
      MmUnmapIoSpace(v7, (unsigned int)(16 * *(_DWORD *)(a3 + 1044)));
      *(_QWORD *)(a3 + 920) = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 1628) & 1) != 0 )
    sub_1C0064058(a3 + 1576);
  sub_1C00035FC((_BYTE *)a3);
  sub_1C0003840(a3);
  v8 = *(_QWORD *)(a3 + 200);
  if ( v8 )
  {
    sub_1C001E26C(v8);
    sub_1C00163BC(*(_QWORD *)(a3 + 200));
  }
  sub_1C000190C(a3);
  sub_1C0041C6C(a3, 3LL, v9);
  return 0LL;
}
