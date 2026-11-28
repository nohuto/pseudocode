/*
 * XREFs of NullTerminateRegMultiSzString @ 0x1800720E8
 * Callers:
 *     RegGetValueW @ 0x180028210 (RegGetValueW.c)
 *     FixRegData @ 0x18002C780 (FixRegData.c)
 * Callees:
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall NullTerminateRegMultiSzString(
        _BYTE *a1,
        unsigned int *a2,
        unsigned int a3,
        unsigned int a4,
        char a5)
{
  unsigned int v5; // r10d
  unsigned int v6; // esi
  unsigned int v9; // r14d
  unsigned int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int16 v14; // ax
  bool v15; // cf
  unsigned int v16; // ebx
  unsigned int i; // edx
  __int64 v18; // rax
  unsigned int v19; // eax
  unsigned int v20; // ebx
  bool v22; // zf
  char v23; // al
  bool v24; // zf

  v5 = 2;
  v6 = a4;
  v9 = 2 - (a5 != 0);
  if ( a4 )
  {
    if ( a4 != 234 )
      return v6;
LABEL_19:
    *a2 += 2 * v9;
    return v6;
  }
  if ( !a1 )
    goto LABEL_19;
  v10 = *a2 / v9;
  v11 = v10;
  if ( v10 < 2 )
  {
    if ( a5 )
    {
      if ( v10 != 1 )
        goto LABEL_8;
      v24 = *a1 == 0;
    }
    else
    {
      if ( v10 != 1 )
        goto LABEL_8;
      v24 = *(_WORD *)a1 == 0;
    }
    if ( v24 )
      v5 = 1;
    goto LABEL_8;
  }
  v12 = v10 - 2;
  v13 = v10 - 1;
  if ( a5 )
  {
    v23 = a1[v13];
    if ( a1[v12] )
    {
      v15 = v23 != 0;
      goto LABEL_7;
    }
    v22 = v23 == 0;
  }
  else
  {
    v14 = *(_WORD *)&a1[2 * v13];
    if ( *(_WORD *)&a1[2 * v12] )
    {
      v15 = v14 != 0;
LABEL_7:
      v5 = v15 + 1;
      goto LABEL_8;
    }
    v22 = v14 == 0;
  }
  v5 = !v22;
LABEL_8:
  v16 = v5 + v11;
  if ( v5 + (unsigned int)v11 > a3 / v9 || v16 < (unsigned int)v11 )
  {
    v6 = 234;
  }
  else if ( v5 )
  {
    if ( a5 )
    {
      memset_0(&a1[v11], 0, v5);
    }
    else
    {
      for ( i = 0; i < v5; ++i )
      {
        v18 = i + (unsigned int)v11;
        *(_WORD *)&a1[2 * v18] = 0;
      }
    }
  }
  v19 = *a2;
  v20 = v9 * v16;
  if ( *a2 <= v20 )
    v19 = v20;
  *a2 = v19;
  return v6;
}
