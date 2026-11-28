/*
 * XREFs of NtfsCheckIndexHeader @ 0x1C0131F78
 * Callers:
 *     NtfsCheckIndexBuffer @ 0x1C0131EB0 (NtfsCheckIndexBuffer.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckIndexHeader(unsigned int *a1, unsigned int a2, _DWORD *a3)
{
  __int64 v3; // r9
  int v4; // r14d
  unsigned int v6; // ebp
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned __int16 *v9; // rdx
  unsigned __int16 *v10; // rsi
  __int64 v11; // rcx
  unsigned __int16 *i; // r9
  unsigned int v13; // ebx
  __int16 v14; // cx
  unsigned int v15; // eax

  v3 = *a1;
  v4 = a1[3] & 1;
  v6 = 8 * v4 + 16;
  if ( v3 == ((v3 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
    && (unsigned int)v3 >= 0x10
    && (v7 = a1[1], (unsigned int)v3 <= (unsigned int)v7)
    && (int)v7 - (int)v3 >= v6
    && (v8 = a1[2], (unsigned int)v7 <= v8)
    && v8 <= a2 )
  {
    v9 = (unsigned __int16 *)((char *)a1 + v3);
    v10 = (unsigned __int16 *)((char *)a1 + v7);
    v11 = *(unsigned __int16 *)((char *)a1 + v3 + 8);
    for ( i = (unsigned __int16 *)((char *)a1 + v3 + v11);
          v11 == ((v11 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
          i = (unsigned __int16 *)((char *)i + v11) )
    {
      v13 = v9[4];
      if ( v13 < v6 )
        break;
      if ( i < v9 )
        break;
      if ( i > v10 )
        break;
      v14 = v9[6];
      if ( v14 < 0 )
        break;
      if ( (v14 & 2) == 0 )
      {
        if ( (int)v10 - (int)i < v6 )
          break;
        v15 = v9[5];
        if ( v15 > v13 - v6 || !(_WORD)v15 )
          break;
      }
      if ( (v14 & 1) != (_BYTE)v4 )
        break;
      if ( (v14 & 2) != 0 )
        return 1;
      v11 = i[4];
      v9 = i;
    }
    if ( a3 )
      *a3 = (_DWORD)v9 - (_DWORD)a1;
  }
  else if ( a3 )
  {
    *a3 = 0;
  }
  return 0;
}
