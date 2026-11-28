/*
 * XREFs of EQoSMatchNetPolicy @ 0x1C00CC454
 * Callers:
 *     EQoSpPolicyFindExactMatchByType @ 0x1C00CC270 (EQoSpPolicyFindExactMatchByType.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x1C00CC3AC (EQoSpPolicyUDPPartialMatchByType.c)
 * Callees:
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     EQoSpPolicyIPMatch @ 0x1C016E7F8 (EQoSpPolicyIPMatch.c)
 *     EQoSpPolicyPortMatch @ 0x1C016E9A0 (EQoSpPolicyPortMatch.c)
 */

__int64 *__fastcall EQoSMatchNetPolicy(__int64 a1, unsigned __int16 *a2)
{
  unsigned int v2; // r10d
  __int64 *v3; // rax
  __int64 *v4; // rsi
  int v5; // r8d
  __int64 v7; // r15
  char v8; // r13
  unsigned int v9; // r14d
  char *v10; // r9
  int v11; // r11d
  unsigned int v12; // r12d
  __int64 *v13; // rbx
  int v14; // ebp
  int v16; // eax
  bool v17; // zf
  __int64 v18; // rdx
  __int64 v19; // rax
  int v20; // ecx
  unsigned __int16 *v21; // rax
  unsigned int v22; // r8d
  unsigned int v23; // eax
  int v24; // eax
  __int64 v25; // r9
  int v26; // eax
  _QWORD *v27; // rdx
  __int64 v28; // rcx
  __int16 v29; // dx
  char v30; // cl
  char v31; // al
  __int16 v32; // ax
  unsigned __int16 v33; // cx
  unsigned __int16 v34; // dx
  bool v35; // al
  char v36; // al
  __int16 v37; // r9
  char v38; // al
  int v39; // [rsp+60h] [rbp+8h]
  char *v40; // [rsp+70h] [rbp+18h]
  __int64 *v41; // [rsp+78h] [rbp+20h]

  v2 = 0;
  v3 = (__int64 *)(a1 + 40);
  v4 = *(__int64 **)(a1 + 40);
  v5 = 3;
  v39 = 3;
  v40 = 0LL;
  v7 = 0LL;
  v41 = (__int64 *)(a1 + 40);
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  if ( v4 == (__int64 *)(a1 + 40) )
    return 0LL;
  v11 = 1;
  while ( 1 )
  {
    v12 = v2;
    if ( *((_DWORD *)v4 + 8) > v2 )
      break;
LABEL_7:
    v4 = (__int64 *)*v4;
    if ( v4 == v3 )
      return 0LL;
  }
  while ( 1 )
  {
    v13 = &v4[18 * v12];
    v14 = *((_DWORD *)v13 + 14);
    if ( ((unsigned __int8)v14 & (unsigned __int8)v11) == 0 )
      goto LABEL_5;
    v16 = *((_DWORD *)a2 + 4);
    if ( v16 == 3 )
    {
      v17 = ((unsigned __int8)*((_DWORD *)v13 + 15) & (unsigned __int8)v11) == 0;
    }
    else if ( v16 == 2 )
    {
      v17 = (*((_DWORD *)v13 + 15) & 4) == 0;
    }
    else
    {
      if ( v16 != v11 )
      {
        if ( v16 )
          goto LABEL_5;
        goto LABEL_18;
      }
      v17 = (*((_DWORD *)v13 + 15) & 2) == 0;
    }
    if ( v17 )
      goto LABEL_5;
LABEL_18:
    v18 = v13[21];
    v19 = v18;
    v20 = *(_DWORD *)(v18 + 20);
    if ( v20 != v5 )
    {
      v39 = *(_DWORD *)(v18 + 20);
      if ( v20 == 2 )
      {
        v7 = v13[21];
        v8 = v11;
      }
      else
      {
        v21 = (unsigned __int16 *)*((_QWORD *)a2 + 6);
        v10 = (char *)*((_QWORD *)v21 + 1);
        v9 = *v21;
        v40 = v10;
        if ( v20 )
        {
          v22 = v9 - 2;
          if ( v9 != 2 )
          {
            do
            {
              if ( *(_WORD *)&v10[2 * ((unsigned __int64)v22 >> 1)] == 92 )
                break;
              v22 -= 2;
            }
            while ( v22 );
          }
          v23 = v22 + 2;
          if ( *(_WORD *)&v10[2 * ((unsigned __int64)v22 >> 1)] != 92 )
            v23 = v22;
          v9 -= v23;
          v10 += v23;
          v40 = v10;
        }
        v19 = v13[21];
      }
    }
    if ( v19 != v7 )
    {
      v7 = v13[21];
      v8 = v2;
      if ( *(unsigned __int16 *)(v18 + 24) != v9 )
        goto LABEL_5;
      v24 = memcmp(*(const void **)(v18 + 32), v10, v9);
      v2 = 0;
      v11 = 1;
      if ( v24 )
        goto LABEL_5;
      v8 = 1;
    }
    if ( !v8 )
      goto LABEL_5;
    v25 = *a2;
    if ( (v25 & 0x40) != 0 )
    {
      v26 = *((_DWORD *)v13 + 23);
      if ( v26 != 256 && *((_DWORD *)a2 + 7) != v26 )
        goto LABEL_5;
    }
    if ( (v14 & 8) != 0 )
    {
      v27 = (_QWORD *)*((_QWORD *)a2 + 8);
      if ( !v27 )
        goto LABEL_5;
      v28 = *(__int64 *)((char *)v13 + 76) - *v27;
      if ( !v28 )
        v28 = *(__int64 *)((char *)v13 + 84) - v27[1];
      if ( v28 )
        goto LABEL_5;
    }
    v29 = *((_WORD *)v13 + 48);
    if ( v29 )
      break;
    if ( (v25 & 4) != 0
      && !(unsigned __int8)EQoSpPolicyPortMatch(
                             a2[11],
                             *((unsigned __int16 *)v13 + 49),
                             *((unsigned __int16 *)v13 + 50)) )
    {
      goto LABEL_5;
    }
    if ( (v25 & 0x80u) != 0LL )
    {
      v32 = *((_WORD *)v13 + 54);
      v33 = *((_WORD *)v13 + 68);
      v34 = a2[10];
      if ( v32 )
      {
        if ( v34 != v32 )
        {
          v35 = v2;
LABEL_61:
          if ( !v35 )
            goto LABEL_5;
        }
      }
      else if ( v33 )
      {
        v35 = v34 == v33;
        goto LABEL_61;
      }
    }
    if ( (v25 & 0x10) == 0
      || (LOBYTE(v25) = v11, v36 = EQoSpPolicyIPMatch(a2[10], *((_QWORD *)a2 + 4), (char *)v13 + 108, v25), v2 = 0, v36) )
    {
      v37 = *a2;
      if ( (*a2 & 8) == 0
        || (unsigned __int8)EQoSpPolicyPortMatch(
                              a2[12],
                              *((unsigned __int16 *)v13 + 51),
                              *((unsigned __int16 *)v13 + 52)) )
      {
        if ( (v37 & 0x20) == 0 )
          return v13 + 5;
        v38 = EQoSpPolicyIPMatch(a2[10], *((_QWORD *)a2 + 5), v13 + 17, 0LL);
        v2 = 0;
        if ( v38 )
          return v13 + 5;
      }
    }
    v11 = 1;
LABEL_5:
    v5 = v39;
    v12 += v11;
    v10 = v40;
    if ( v12 >= *((_DWORD *)v4 + 8) )
    {
      v3 = v41;
      goto LABEL_7;
    }
  }
  if ( (v25 & 0xC) != 0 )
  {
    v30 = v2;
    v31 = v2;
    if ( (v25 & 4) != 0 )
    {
      v30 = v2;
      if ( v29 == a2[11] )
        v30 = v11;
    }
    if ( (v25 & 8) != 0 )
    {
      v31 = v2;
      if ( v29 == a2[12] )
        v31 = v11;
    }
    if ( !v30 && !v31 )
      goto LABEL_5;
  }
  return v13 + 5;
}
