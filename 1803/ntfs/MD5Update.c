/*
 * XREFs of MD5Update @ 0x1C0059E00
 * Callers:
 *     desexpand128to192 @ 0x1C0058834 (desexpand128to192.c)
 *     MD5Final @ 0x1C0059D18 (MD5Final.c)
 * Callees:
 *     TransformMD5 @ 0x1C0059FD0 (TransformMD5.c)
 */

char __fastcall MD5Update(unsigned int *a1, _QWORD *a2, __int64 a3)
{
  unsigned int v5; // ebx
  unsigned int v6; // r14d
  unsigned int v7; // edx
  unsigned int v8; // ecx
  __int64 v9; // rax
  int v10; // r11d
  unsigned int v11; // r10d
  _QWORD *v12; // r8
  unsigned int v13; // edx
  _QWORD *v14; // rcx
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // rbp
  __int64 v17; // r8
  char *v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // r9
  signed __int64 v21; // rdx
  bool v22; // zf
  unsigned __int64 v23; // rbp
  char *v24; // rcx
  unsigned __int64 v25; // rdx
  signed __int64 v26; // rcx

  v5 = a3;
  v6 = (*a1 >> 3) & 0x3F;
  v7 = *a1 + 8 * a3;
  *a1 = v7;
  v8 = a1[1];
  if ( v7 < 8 * (int)a3 )
    a1[1] = ++v8;
  LODWORD(v9) = v8 + ((unsigned int)a3 >> 29);
  a1[1] = v9;
  if ( v6 )
  {
    v10 = v6 + a3;
    if ( v6 + (unsigned int)a3 >= 0x40 )
    {
      v11 = 64 - v6;
      v12 = (_QWORD *)((char *)a1 + v6 + 24);
      v13 = 64 - v6;
      v14 = a2;
      if ( 64 - v6 >= 8 )
      {
        v15 = (unsigned __int64)v11 >> 3;
        do
        {
          v13 -= 8;
          *v12++ = *v14++;
          --v15;
        }
        while ( v15 );
      }
      if ( v13 )
      {
        v12 = (_QWORD *)((char *)v12 - (__int64)v14);
        do
        {
          *((_BYTE *)v14 + (_QWORD)v12) = *(_BYTE *)v14;
          v14 = (_QWORD *)((char *)v14 + 1);
          --v13;
        }
        while ( v13 );
      }
      a2 = (_QWORD *)((char *)a2 + v11);
      v5 = v10 - 64;
      LOBYTE(v9) = TransformMD5(a1 + 2, a1 + 6, v12);
      v6 = 0;
    }
  }
  if ( ((unsigned __int8)a2 & 3) != 0 )
  {
    if ( v5 >= 0x40 )
    {
      v16 = (unsigned __int64)v5 >> 6;
      do
      {
        LODWORD(v17) = 64;
        v18 = (char *)(a1 + 6);
        v19 = a2;
        v20 = 8LL;
        do
        {
          v17 = (unsigned int)(v17 - 8);
          *(_QWORD *)v18 = *v19++;
          v18 += 8;
          --v20;
        }
        while ( v20 );
        if ( (_DWORD)v17 )
        {
          v21 = v18 - (char *)v19;
          do
          {
            *((_BYTE *)v19 + v21) = *(_BYTE *)v19;
            v19 = (_QWORD *)((char *)v19 + 1);
            v22 = (_DWORD)v17 == 1;
            v17 = (unsigned int)(v17 - 1);
          }
          while ( !v22 );
        }
        LOBYTE(v9) = TransformMD5(a1 + 2, a1 + 6, v17);
        a2 += 8;
        v5 -= 64;
        --v16;
      }
      while ( v16 );
    }
  }
  else if ( v5 >= 0x40 )
  {
    v23 = (unsigned __int64)v5 >> 6;
    do
    {
      LOBYTE(v9) = TransformMD5(a1 + 2, a2, a3);
      a2 += 8;
      v5 -= 64;
      --v23;
    }
    while ( v23 );
  }
  if ( v5 )
  {
    LOBYTE(v9) = v6;
    v24 = (char *)a1 + v6 + 24;
    if ( v5 >= 8 )
    {
      v25 = (unsigned __int64)v5 >> 3;
      do
      {
        v9 = *a2;
        v5 -= 8;
        *(_QWORD *)v24 = *a2++;
        v24 += 8;
        --v25;
      }
      while ( v25 );
    }
    if ( v5 )
    {
      v26 = v24 - (char *)a2;
      do
      {
        LOBYTE(v9) = *(_BYTE *)a2;
        *((_BYTE *)a2 + v26) = *(_BYTE *)a2;
        a2 = (_QWORD *)((char *)a2 + 1);
        --v5;
      }
      while ( v5 );
    }
  }
  return v9;
}
