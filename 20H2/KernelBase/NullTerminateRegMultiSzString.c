/*
 * XREFs of NullTerminateRegMultiSzString @ 0x180078CC8
 * Callers:
 *     RegGetValueW @ 0x180032D90 (RegGetValueW.c)
 *     FixRegData @ 0x1800546E4 (FixRegData.c)
 * Callees:
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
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
  bool v15; // zf
  unsigned int v16; // ebx
  unsigned int v17; // eax
  unsigned int v18; // ebx
  bool v20; // zf
  unsigned int i; // edx
  __int64 v22; // rax
  char v23; // al
  bool v24; // cf

  v5 = 2;
  v6 = a4;
  v9 = 2 - (a5 != 0);
  if ( a4 )
  {
    if ( a4 != 234 )
      return v6;
LABEL_16:
    *a2 += 2 * v9;
    return v6;
  }
  if ( !a1 )
    goto LABEL_16;
  v10 = *a2 / v9;
  v11 = v10;
  if ( v10 < 2 )
  {
    if ( a5 )
    {
      if ( v10 != 1 )
        goto LABEL_8;
      v20 = *a1 == 0;
    }
    else
    {
      if ( v10 != 1 )
        goto LABEL_8;
      v20 = *(_WORD *)a1 == 0;
    }
    if ( v20 )
      v5 = 1;
    goto LABEL_8;
  }
  v12 = v10 - 2;
  v13 = v10 - 1;
  if ( a5 )
  {
    v23 = a1[v13];
    if ( !a1[v12] )
    {
      v15 = v23 == 0;
      goto LABEL_7;
    }
    v24 = v23 != 0;
  }
  else
  {
    v14 = *(_WORD *)&a1[2 * v13];
    if ( !*(_WORD *)&a1[2 * v12] )
    {
      v15 = v14 == 0;
LABEL_7:
      v5 = !v15;
      goto LABEL_8;
    }
    v24 = v14 != 0;
  }
  v5 = v24 + 1;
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
        v22 = i + (unsigned int)v11;
        *(_WORD *)&a1[2 * v22] = 0;
      }
    }
  }
  v17 = *a2;
  v18 = v9 * v16;
  if ( *a2 <= v18 )
    v17 = v18;
  *a2 = v17;
  return v6;
}
