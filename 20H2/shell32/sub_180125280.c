/*
 * XREFs of sub_180125280 @ 0x180125280
 * Callers:
 *     sub_180124EE0 @ 0x180124EE0 (sub_180124EE0.c)
 * Callees:
 *     sub_1801234D4 @ 0x1801234D4 (sub_1801234D4.c)
 *     sub_180124D28 @ 0x180124D28 (sub_180124D28.c)
 *     sub_180124D6C @ 0x180124D6C (sub_180124D6C.c)
 */

__int64 __fastcall sub_180125280(__int64 *a1, __int64 a2, __int64 a3, char *a4, __int64 a5)
{
  char *v5; // r14
  __int64 v7; // rax
  _QWORD *v8; // r13
  __int64 v9; // r11
  __int64 *v10; // rbx
  unsigned int v11; // esi
  __int64 v12; // r8
  unsigned __int64 v13; // r12
  char *v14; // rdx
  unsigned __int64 v15; // r15
  char *v16; // rcx
  __int64 v17; // r8
  unsigned int v18; // esi
  __int64 v19; // rbx
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 result; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  char *v26; // rcx
  unsigned __int64 v27; // r12
  unsigned __int64 v28; // r15
  __int64 v29; // r8
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // r8
  _QWORD *v33; // r11
  bool v34; // sf
  int v35; // [rsp+20h] [rbp-68h]
  __int64 v36; // [rsp+30h] [rbp-58h] BYREF
  __int64 *v37; // [rsp+38h] [rbp-50h] BYREF
  __int64 v38; // [rsp+40h] [rbp-48h]

  v5 = a4;
  v37 = a1;
  v7 = a5;
  v36 = a5;
  v38 = a5;
  v8 = (_QWORD *)*a1;
  v9 = *a1;
  v10 = *(__int64 **)(*a1 + 8);
  LOBYTE(v11) = 1;
  v12 = 0LL;
  if ( !*((_BYTE *)v10 + 25) )
  {
    v13 = *((_QWORD *)a4 + 2);
    do
    {
      v14 = (char *)(v10 + 4);
      v15 = v10[6];
      if ( (unsigned __int64)v10[7] >= 8 )
        v14 = *(char **)v14;
      v16 = v5;
      if ( *((_QWORD *)v5 + 3) >= 8uLL )
        v16 = *(char **)v5;
      v17 = v10[6];
      if ( v15 >= v13 )
        v17 = v13;
      v18 = sub_1801234D4(v16, v14, v17);
      v12 = 0LL;
      if ( !v18 )
      {
        if ( v13 >= v15 )
          v18 = v13 > v15;
        else
          v18 = -1;
      }
      v11 = v18 >> 31;
      if ( (_BYTE)v11 )
        v10 = (__int64 *)*v10;
      else
        v10 = (__int64 *)v10[2];
    }
    while ( !*((_BYTE *)v10 + 25) );
    v7 = v36;
    a1 = v37;
  }
  try
  {
    v19 = v9;
    if ( (_BYTE)v11 )
    {
      if ( v9 == *v8 )
      {
        LOBYTE(v12) = 1;
        v20 = sub_180124D6C(a1, (__int64 *)&v37, v12, (_QWORD *)v9, v35, v7);
        v21 = *v20;
        *(_QWORD *)a2 = *v20;
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v9 + 25) )
      {
        v19 = *(_QWORD *)(v9 + 16);
      }
      else
      {
        v23 = *(_QWORD *)v9;
        if ( *(_BYTE *)(*(_QWORD *)v9 + 25LL) )
        {
          v24 = *(_QWORD *)(v9 + 8);
          if ( !*(_BYTE *)(v24 + 25) )
          {
            v25 = v9;
            do
            {
              if ( v25 != *(_QWORD *)v24 )
                break;
              v19 = v24;
              v24 = *(_QWORD *)(v24 + 8);
              v25 = v19;
            }
            while ( !*(_BYTE *)(v24 + 25) );
          }
          if ( !*(_BYTE *)(v19 + 25) )
            v19 = v24;
        }
        else
        {
          do
          {
            v19 = v23;
            v23 = *(_QWORD *)(v23 + 16);
          }
          while ( !*(_BYTE *)(v23 + 25) );
        }
      }
    }
    v26 = (char *)(v19 + 32);
    v27 = *((_QWORD *)v5 + 2);
    if ( *((_QWORD *)v5 + 3) >= 8uLL )
      v5 = *(char **)v5;
    v28 = *(_QWORD *)(v19 + 48);
    if ( *(_QWORD *)(v19 + 56) >= 8uLL )
      v26 = *(char **)v26;
    v29 = v27;
    if ( v27 >= v28 )
      v29 = *(_QWORD *)(v19 + 48);
    v30 = sub_1801234D4(v26, v5, v29);
    v34 = v30 < 0;
    if ( !v30 )
    {
      if ( v28 < v27 )
      {
LABEL_43:
        LOBYTE(v32) = v11;
        *(_QWORD *)a2 = *sub_180124D6C(v37, &v36, v32, v33, v35, v36);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( v28 > v27 )
      {
LABEL_42:
        sub_180124D28(v31, v36);
        *(_QWORD *)a2 = v19;
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
      v34 = 0;
    }
    if ( !v34 )
      goto LABEL_42;
    goto LABEL_43;
  }
  catch ( ... )
  {
    sub_180125BF8(v21, v38);
    throw;
  }
  return result;
}
