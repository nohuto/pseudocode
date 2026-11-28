/*
 * XREFs of ?Format@SC_TABLE@@SAPEAEPEBVSC_FIELD@@KPEAXPEAE@Z @ 0x1C00062F4
 * Callers:
 *     ?Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z @ 0x1C00061F4 (-Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int8 *__fastcall SC_TABLE::Format(const struct SC_FIELD *a1, unsigned int a2, char *a3, unsigned __int8 *a4)
{
  unsigned __int16 *v5; // rdi
  unsigned __int16 *v6; // rbx
  int v7; // ecx
  char *v8; // rdx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rcx
  unsigned __int8 *v18; // rdx
  unsigned __int8 v19; // al
  int v20; // ecx
  int v21; // ecx
  int v22; // eax
  unsigned __int8 *v23; // r11
  unsigned __int8 *v24; // r8
  int j; // ecx
  int v26; // r10d
  unsigned __int64 v27; // rax
  int v28; // ecx
  unsigned int v29; // r11d
  int i; // ecx
  int v31; // r10d
  unsigned int v32; // eax
  int v33; // ecx
  unsigned __int8 *v34; // r8
  __int16 v35; // cx
  unsigned __int8 v36; // al
  unsigned __int8 *v37; // r8
  __int64 v38; // rcx
  __int16 v39; // cx
  unsigned __int8 v40; // al

  v5 = (unsigned __int16 *)((char *)a1 + 12 * a2);
  if ( a1 < (const struct SC_FIELD *)v5 )
  {
    v6 = (unsigned __int16 *)((char *)a1 + 4);
    while ( 1 )
    {
      v7 = *((_DWORD *)v6 - 1);
      v8 = &a3[v6[2]];
      if ( v7 > 7 )
        break;
      if ( v7 == 7 )
      {
        v34 = *(unsigned __int8 **)v8;
        v35 = *(_WORD *)&a3[*v6];
        if ( *(_QWORD *)v8 )
        {
          a4[1] = v35;
          *a4 = HIBYTE(v35);
          for ( a4 += 2; v35; --v35 )
          {
            v36 = *v34++;
            *a4++ = v36;
          }
          goto LABEL_13;
        }
LABEL_49:
        *(_WORD *)a4 = 0;
        goto LABEL_12;
      }
      v9 = v7 - 1;
      if ( !v9 )
        goto LABEL_25;
      v10 = v9 - 1;
      if ( !v10 )
      {
        *a4 = v8[1];
        a4[1] = *v8;
LABEL_12:
        a4 += 2;
        goto LABEL_13;
      }
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( !v12 )
        {
          v29 = *(_DWORD *)v8;
          v24 = a4++;
          for ( i = 24; i >= 0; i -= 8 )
          {
            v31 = i;
            v32 = v29 >> i;
            if ( (unsigned __int8)(v29 >> i) )
              break;
          }
          v33 = v31 - 8;
          if ( (_BYTE)v32 )
            v33 = v31;
          for ( ; v33 >= 0; v33 -= 8 )
            *a4++ = v29 >> v33;
          goto LABEL_42;
        }
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 == 1 )
          {
            v23 = *(unsigned __int8 **)v8;
            v24 = a4++;
            for ( j = 56; j >= 0; j -= 8 )
            {
              v26 = j;
              v27 = (unsigned __int64)v23 >> j;
              if ( (unsigned __int8)((unsigned __int64)v23 >> j) )
                break;
            }
            v28 = v26 - 8;
            if ( (_BYTE)v27 )
              v28 = v26;
            for ( ; v28 >= 0; v28 -= 8 )
              *a4++ = (unsigned __int64)v23 >> v28;
LABEL_42:
            *v24 = (_BYTE)a4 - (_BYTE)v24 - 1;
          }
        }
        else
        {
          *a4 = v8[7];
          a4[1] = v8[6];
          a4[2] = v8[5];
          a4[3] = v8[4];
          a4[4] = v8[3];
          a4[5] = v8[2];
          a4[6] = v8[1];
          a4[7] = *v8;
          a4 += 8;
        }
      }
      else
      {
        *a4 = v8[3];
        a4[1] = v8[2];
        a4[2] = v8[1];
        a4[3] = *v8;
        a4 += 4;
      }
LABEL_13:
      v6 += 6;
      if ( v6 - 2 >= v5 )
        return a4;
    }
    v15 = v7 - 8;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( !v16 )
      {
        v17 = 8LL;
        *a4 = v8[3];
        a4[1] = v8[2];
        a4[2] = v8[1];
        a4[3] = *v8;
        a4[4] = v8[5];
        a4[5] = v8[4];
        a4[6] = v8[7];
        a4[7] = v8[6];
        a4 += 8;
        v18 = (unsigned __int8 *)(v8 + 8);
        do
        {
          v19 = *v18++;
          *a4++ = v19;
          --v17;
        }
        while ( v17 );
        goto LABEL_13;
      }
      v20 = v16 - 1;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( v21 )
        {
          if ( v21 == 1 )
            a4 += v6[1];
          goto LABEL_13;
        }
LABEL_25:
        LOBYTE(v22) = *v8;
      }
      else if ( *(_DWORD *)v8 )
      {
        _BitScanReverse((unsigned int *)&v22, *(_DWORD *)v8);
      }
      else
      {
        LOBYTE(v22) = -1;
      }
      *a4++ = v22;
      goto LABEL_13;
    }
    v37 = *(unsigned __int8 **)v8;
    if ( *(_QWORD *)v8 )
    {
      v38 = -1LL;
      do
        ++v38;
      while ( *(_WORD *)&v37[2 * v38] );
      v39 = v38 + 1;
      a4[1] = v39;
      *a4 = HIBYTE(v39);
      for ( a4 += 2; v39; --v39 )
      {
        *a4 = v37[1];
        v40 = *v37;
        v37 += 2;
        a4[1] = v40;
        a4 += 2;
      }
      goto LABEL_13;
    }
    goto LABEL_49;
  }
  return a4;
}
