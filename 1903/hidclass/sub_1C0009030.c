/*
 * XREFs of sub_1C0009030 @ 0x1C0009030
 * Callers:
 *     sub_1C0005020 @ 0x1C0005020 (sub_1C0005020.c)
 *     sub_1C002B6B0 @ 0x1C002B6B0 (sub_1C002B6B0.c)
 *     sub_1C002F15C @ 0x1C002F15C (sub_1C002F15C.c)
 * Callees:
 *     sub_1C0009430 @ 0x1C0009430 (sub_1C0009430.c)
 *     sub_1C00159A4 @ 0x1C00159A4 (sub_1C00159A4.c)
 *     sub_1C0015BE8 @ 0x1C0015BE8 (sub_1C0015BE8.c)
 *     sub_1C0015D10 @ 0x1C0015D10 (sub_1C0015D10.c)
 */

__int64 __fastcall sub_1C0009030(__int64 a1, int a2, int a3, int a4)
{
  unsigned int v4; // r14d
  int v6; // esi
  unsigned int i; // ebp
  __int64 v9; // rdi
  __int64 v10; // rax
  int v11; // edx
  char v12; // r15
  const char *v13; // rcx
  char v14; // [rsp+90h] [rbp+8h] BYREF

  v4 = 0;
  v6 = 0;
  if ( *(_BYTE *)(a1 + 340) )
    return 0LL;
  if ( *(_DWORD *)(a1 + 292) != 1 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C00159A4(*(_QWORD *)(a1 + 616), a2, a3, a4);
    return 3221225860LL;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 208), 2, 1) != 1 )
    return 0LL;
  for ( i = 0; i < *(_DWORD *)(a1 + 160); ++i )
  {
    v9 = 224LL * i;
    v10 = *(_QWORD *)(a1 + 168);
    if ( *(_DWORD *)(v10 + v9 + 60) )
    {
      *(_DWORD *)(v10 + v9 + 4) = 2;
      KeResetEvent((PRKEVENT)(v9 + *(_QWORD *)(a1 + 168) + 56LL));
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
        sub_1C0015BE8(
          *(_QWORD *)(a1 + 616),
          5,
          5,
          32,
          (__int64)&unk_1C001E1E0,
          *(_QWORD *)a1,
          *(_QWORD *)(*(_QWORD *)(a1 + 168) + v9 + 8));
      v6 = sub_1C0009430(a1, v9 + *(_QWORD *)(a1 + 168), &v14);
      if ( v6 < 0 )
      {
        v12 = v14;
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        {
          v13 = "TRUE";
          if ( !v14 )
            v13 = "FALSE";
          LOBYTE(v11) = 3;
          sub_1C0015D10(
            *(_QWORD *)(a1 + 616),
            v11,
            5,
            33,
            (__int64)&unk_1C001E1E0,
            *(_QWORD *)a1,
            *(_QWORD *)(*(_QWORD *)(a1 + 168) + v9 + 8),
            v6,
            (__int64)v13);
        }
        if ( !v12 )
          break;
        v6 = 0;
      }
    }
  }
  if ( v6 != 259 )
    return (unsigned int)v6;
  return v4;
}
