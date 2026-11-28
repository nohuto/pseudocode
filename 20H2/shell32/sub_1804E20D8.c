/*
 * XREFs of sub_1804E20D8 @ 0x1804E20D8
 * Callers:
 *     sub_18009332C @ 0x18009332C (sub_18009332C.c)
 *     sub_1804DA390 @ 0x1804DA390 (sub_1804DA390.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1804DF594 @ 0x1804DF594 (sub_1804DF594.c)
 */

__int64 __fastcall sub_1804E20D8(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  int **v5; // rax
  int *v7; // rax
  int v8; // ebx
  int v9; // r14d
  int v10; // eax
  int v11; // ebp
  char v12; // r15
  __int64 v13; // rax
  __int64 v14; // rdx

  *a3 = 0;
  v5 = *(int ***)(a1 + 16);
  if ( v5 )
  {
    v7 = *v5;
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  *a2 = 0LL;
  if ( is_mul_ok(v8, 8uLL) )
  {
    v9 = sub_1800A6D5C(v8, 64, 8LL * v8, a2);
    if ( v9 >= 0 )
    {
      if ( !*(_QWORD *)(a1 + 16) )
        goto LABEL_29;
      v10 = *(_DWORD *)(a1 + 24);
      if ( ((v10 - 1) & 0xFFFFFFFB) == 0 || *(_BYTE *)(a1 + 56) && (unsigned int)(v10 - 3) <= 1 )
        goto LABEL_29;
      v11 = v8 - 1;
      v12 = 0;
      if ( v8 - 1 >= 0 )
      {
        do
        {
          if ( *a3 >= (unsigned int)v8 )
            break;
          if ( sub_1804DF594(*(int ***)(a1 + 16), v11) )
          {
            v13 = sub_1800A7B40(**(int ***)(a1 + 16), v11);
            if ( v13 && *(_WORD *)(v13 + 40) )
              *(_QWORD *)(*a2 + 8LL * (unsigned int)(*a3)++) = v13;
            else
              v12 = 1;
          }
          --v11;
        }
        while ( v11 >= 0 );
        if ( v12 )
        {
LABEL_29:
          if ( *a3 < (unsigned int)v8 )
          {
            v14 = *(_QWORD *)(a1 + 8);
            if ( v14 )
            {
              if ( *(_WORD *)(v14 + 40) )
                *(_QWORD *)(*a2 + 8LL * (unsigned int)(*a3)++) = v14;
            }
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v9;
}
