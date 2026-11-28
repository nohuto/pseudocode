/*
 * XREFs of sub_18046F8A4 @ 0x18046F8A4
 * Callers:
 *     sub_180467BD0 @ 0x180467BD0 (sub_180467BD0.c)
 *     sub_180467C90 @ 0x180467C90 (sub_180467C90.c)
 *     sub_180468CD0 @ 0x180468CD0 (sub_180468CD0.c)
 *     sub_180469FE0 @ 0x180469FE0 (sub_180469FE0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 *     sub_180469F84 @ 0x180469F84 (sub_180469F84.c)
 */

__int64 __fastcall sub_18046F8A4(__int64 a1, int a2, int a3)
{
  char v6; // r14
  unsigned __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // rdx
  _QWORD *v10; // rdx

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 2), 0x5Bu, (__int64)&unk_180645C90, a2);
  v6 = 1;
  if ( a2 == 1 )
  {
    v7 = 0LL;
    if ( *(_QWORD *)(a1 + 96) )
    {
      while ( *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * v7) != __PAIR64__(a3, 0) )
      {
        if ( ++v7 >= *(_QWORD *)(a1 + 96) )
          goto LABEL_12;
      }
      sub_180469F84((_QWORD *)(a1 + 88), v7);
      v6 = 0;
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x5Cu, (__int64)&unk_180645C90, a3);
    }
  }
LABEL_12:
  v8 = 0;
  if ( v6 )
  {
    v9 = *(_QWORD *)(a1 + 96);
    if ( v9 != *(_QWORD *)(a1 + 112) || (v8 = sub_1801C0D84(a1 + 88, v9 + 1), v8 >= 0) )
    {
      v10 = (_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * (*(_QWORD *)(a1 + 96))++);
      if ( v10 )
        *v10 = __PAIR64__(a3, a2);
    }
    if ( v8 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 96) == 1LL )
      {
        if ( SetEvent(*(HANDLE *)(a1 + 120)) )
          return 0;
        v8 = sub_180036360();
      }
      if ( v8 >= 0 )
        return (unsigned int)v8;
    }
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x5Du, (__int64)&unk_180645C90, v8);
  }
  return (unsigned int)v8;
}
