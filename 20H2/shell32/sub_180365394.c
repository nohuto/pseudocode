/*
 * XREFs of sub_180365394 @ 0x180365394
 * Callers:
 *     sub_180362020 @ 0x180362020 (sub_180362020.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_180363A48 @ 0x180363A48 (sub_180363A48.c)
 *     sub_180363CB0 @ 0x180363CB0 (sub_180363CB0.c)
 *     sub_180366034 @ 0x180366034 (sub_180366034.c)
 */

__int64 __fastcall sub_180365394(__int64 a1, int *a2, __int16 a3, __int64 *a4)
{
  int v9; // r15d
  int v10; // r12d
  int v11; // r13d
  int v12; // ebp
  int v13; // edi
  int *v14; // rcx
  __int64 v15; // rax
  bool v16; // zf

  *a4 = 0LL;
  if ( !*(_QWORD *)(a1 + 136) )
  {
    sub_180363A48(a1);
    if ( !*(_QWORD *)(a1 + 136) )
      return 2147942414LL;
  }
  v9 = a3 & 0x20;
  v10 = a3 & 0x40;
  v11 = a3 & 0x80;
  v12 = a3 & 0x800;
  v13 = 1;
  while ( *a2 < (int)sub_180366034(a1) )
  {
    v14 = *(int **)(a1 + 136);
    if ( v14 )
      v15 = sub_1800A7B40(v14, *a2);
    else
      v15 = 0LL;
    if ( v15 )
    {
      if ( v12
        || ((*(_DWORD *)v15 & 0x80000) == 0 || v11)
        && ((*(_DWORD *)v15 & 0x20000000) == 0 ? (v16 = v10 == 0) : (v16 = v9 == 0), !v16) )
      {
        v13 = sub_1800A91C4(*(unsigned __int16 **)(v15 + 16), a4);
        if ( v13 >= 0 )
          sub_180363CB0(a1, a4);
        return (unsigned int)v13;
      }
      ++*a2;
    }
  }
  return (unsigned int)v13;
}
