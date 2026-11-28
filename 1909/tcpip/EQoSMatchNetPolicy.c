/*
 * XREFs of EQoSMatchNetPolicy @ 0x1C00B2A20
 * Callers:
 *     EQoSpPolicyFindExactMatchByType @ 0x1C00B2820 (EQoSpPolicyFindExactMatchByType.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x1C00B2964 (EQoSpPolicyUDPPartialMatchByType.c)
 * Callees:
 *     EQoSpPolicyIPMatch @ 0x1C00B2C08 (EQoSpPolicyIPMatch.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 */

__int64 *__fastcall EQoSMatchNetPolicy(__int64 a1, __int16 *a2)
{
  __int64 *v2; // rax
  __int64 *v3; // rsi
  int v4; // r8d
  __int64 v6; // r15
  char v7; // r13
  unsigned int v8; // r14d
  char *v9; // r9
  unsigned int v10; // r12d
  __int64 *v11; // rbx
  int v12; // ebp
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rax
  int v16; // ecx
  __int16 v17; // r8
  int v18; // eax
  __int16 v19; // dx
  __int16 v20; // ax
  __int16 v21; // dx
  __int16 v22; // cx
  bool v24; // zf
  __int16 v25; // ax
  __int16 v26; // dx
  __int16 v27; // cx
  unsigned __int16 *v28; // rax
  unsigned int v29; // r8d
  unsigned int v30; // eax
  _QWORD *v31; // rdx
  __int64 v32; // rcx
  bool v33; // cl
  bool v34; // al
  bool v35; // al
  unsigned __int16 v36; // cx
  __int16 v37; // ax
  __int16 v38; // cx
  __int16 v39; // dx
  bool v40; // al
  bool v41; // al
  unsigned __int16 v42; // cx
  int v43; // [rsp+60h] [rbp+8h]
  char *v44; // [rsp+70h] [rbp+18h]
  __int64 *v45; // [rsp+78h] [rbp+20h]

  v2 = (__int64 *)(a1 + 40);
  v3 = *(__int64 **)(a1 + 40);
  v4 = 3;
  v43 = 3;
  v44 = 0LL;
  v6 = 0LL;
  v45 = (__int64 *)(a1 + 40);
  v7 = 0;
  v8 = 0;
  v9 = 0LL;
  if ( v3 == (__int64 *)(a1 + 40) )
    return 0LL;
  do
  {
    v10 = 0;
    if ( !*((_DWORD *)v3 + 8) )
      goto LABEL_84;
    do
    {
      v11 = &v3[18 * v10];
      v12 = *((_DWORD *)v11 + 14);
      if ( (v12 & 1) == 0 )
        goto LABEL_24;
      v13 = *((_DWORD *)a2 + 4);
      switch ( v13 )
      {
        case 3:
          v24 = (*((_DWORD *)v11 + 15) & 1) == 0;
          break;
        case 2:
          v24 = (*((_DWORD *)v11 + 15) & 4) == 0;
          break;
        case 1:
          v24 = (*((_DWORD *)v11 + 15) & 2) == 0;
          break;
        default:
          if ( v13 )
            goto LABEL_24;
          goto LABEL_8;
      }
      if ( v24 )
        goto LABEL_24;
LABEL_8:
      v14 = v11[21];
      v15 = v14;
      v16 = *(_DWORD *)(v14 + 20);
      if ( v16 != v4 )
      {
        v43 = *(_DWORD *)(v14 + 20);
        if ( v16 == 2 )
        {
          v6 = v11[21];
          v7 = 1;
        }
        else
        {
          v28 = (unsigned __int16 *)*((_QWORD *)a2 + 6);
          v9 = (char *)*((_QWORD *)v28 + 1);
          v8 = *v28;
          v44 = v9;
          if ( v16 )
          {
            v29 = v8 - 2;
            if ( v8 != 2 )
            {
              do
              {
                if ( *(_WORD *)&v9[2 * ((unsigned __int64)v29 >> 1)] == 92 )
                  break;
                v29 -= 2;
              }
              while ( v29 );
            }
            v30 = v29 + 2;
            if ( *(_WORD *)&v9[2 * ((unsigned __int64)v29 >> 1)] != 92 )
              v30 = v29;
            v8 -= v30;
            v9 += v30;
            v44 = v9;
          }
          v15 = v11[21];
        }
      }
      if ( v15 != v6 )
      {
        v6 = v11[21];
        v7 = 0;
        if ( *(unsigned __int16 *)(v14 + 24) != v8 || memcmp(*(const void **)(v14 + 32), v9, v8) )
          goto LABEL_24;
        v7 = 1;
      }
      if ( v7 )
      {
        v17 = *a2;
        if ( (*a2 & 0x40) == 0 || (v18 = *((_DWORD *)v11 + 23), v18 == 256) || *((_DWORD *)a2 + 7) == v18 )
        {
          if ( (v12 & 8) == 0 )
            goto LABEL_16;
          v31 = (_QWORD *)*((_QWORD *)a2 + 8);
          if ( v31 )
          {
            v32 = *(__int64 *)((char *)v11 + 76) - *v31;
            if ( !v32 )
              v32 = *(__int64 *)((char *)v11 + 84) - v31[1];
            if ( !v32 )
            {
LABEL_16:
              v19 = *((_WORD *)v11 + 48);
              if ( !v19 )
              {
                if ( (v17 & 4) != 0 )
                {
                  v20 = *((_WORD *)v11 + 49);
                  v21 = *((_WORD *)v11 + 50);
                  v22 = a2[11];
                  if ( v20 )
                  {
                    if ( v20 == v21 )
                    {
                      v35 = v22 == v20;
                    }
                    else
                    {
                      v36 = __ROR2__(v22, 8);
                      if ( v36 >= __ROR2__(v20, 8) && v36 <= __ROR2__(v21, 8) )
                        goto LABEL_19;
                      v35 = 0;
                    }
                    if ( !v35 )
                      goto LABEL_24;
                  }
                }
LABEL_19:
                if ( (v17 & 0x80u) != 0 )
                {
                  v37 = *((_WORD *)v11 + 54);
                  v38 = *((_WORD *)v11 + 68);
                  v39 = a2[10];
                  if ( v37 )
                  {
                    if ( v39 == v37 )
                      goto LABEL_20;
                    v40 = 0;
                  }
                  else
                  {
                    if ( !v38 )
                      goto LABEL_20;
                    v40 = v39 == v38;
                  }
                  if ( !v40 )
                    goto LABEL_24;
                }
LABEL_20:
                if ( (v17 & 0x10) != 0 )
                {
                  LOBYTE(v9) = 1;
                  if ( !(unsigned __int8)EQoSpPolicyIPMatch(
                                           (unsigned __int16)a2[10],
                                           *((_QWORD *)a2 + 4),
                                           (char *)v11 + 108,
                                           v9) )
                    goto LABEL_24;
                }
                if ( (*a2 & 8) == 0 )
                  goto LABEL_22;
                v25 = *((_WORD *)v11 + 51);
                v26 = *((_WORD *)v11 + 52);
                v27 = a2[12];
                if ( !v25 )
                  goto LABEL_22;
                if ( v25 == v26 )
                {
                  v41 = v27 == v25;
                }
                else
                {
                  v42 = __ROR2__(v27, 8);
                  if ( v42 >= __ROR2__(v25, 8) && v42 <= __ROR2__(v26, 8) )
                  {
LABEL_22:
                    if ( (*a2 & 0x20) == 0
                      || (unsigned __int8)EQoSpPolicyIPMatch(
                                            (unsigned __int16)a2[10],
                                            *((_QWORD *)a2 + 5),
                                            v11 + 17,
                                            0LL) )
                    {
                      return v11 + 5;
                    }
                    goto LABEL_24;
                  }
                  v41 = 0;
                }
                if ( !v41 )
                  goto LABEL_24;
                goto LABEL_22;
              }
              if ( (v17 & 0xC) == 0 )
                return v11 + 5;
              v33 = 0;
              v34 = 0;
              if ( (v17 & 4) != 0 )
                v33 = v19 == a2[11];
              if ( (v17 & 8) != 0 )
                v34 = v19 == a2[12];
              if ( v33 || v34 )
                return v11 + 5;
            }
          }
        }
      }
LABEL_24:
      v4 = v43;
      ++v10;
      v9 = v44;
    }
    while ( v10 < *((_DWORD *)v3 + 8) );
    v2 = v45;
LABEL_84:
    v3 = (__int64 *)*v3;
  }
  while ( v3 != v2 );
  return 0LL;
}
