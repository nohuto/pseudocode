/*
 * XREFs of sub_180563C88 @ 0x180563C88
 * Callers:
 *     sub_180563BCC @ 0x180563BCC (sub_180563BCC.c)
 *     sub_180563C88 @ 0x180563C88 (sub_180563C88.c)
 * Callees:
 *     sub_180506424 @ 0x180506424 (sub_180506424.c)
 *     sub_180563C4C @ 0x180563C4C (sub_180563C4C.c)
 *     sub_180563C88 @ 0x180563C88 (sub_180563C88.c)
 */

__int64 __fastcall sub_180563C88(int a1, int a2, unsigned __int8 a3, __int128 *a4, __int128 *a5, char a6)
{
  __int128 v6; // xmm0
  char v8; // r13
  int v10; // edi
  int v12; // ebx
  int v13; // r12d
  __int128 v14; // xmm2
  __int64 v15; // xmm3_8
  int v16; // r8d
  char v17; // r10
  unsigned __int8 v18; // r10
  char v19; // r9
  __int64 v20; // xmm1_8
  int v21; // eax
  __int64 v22; // xmm1_8
  __int128 v23; // xmm0
  int v24; // eax
  __int128 v26; // [rsp+30h] [rbp-B9h] BYREF
  __int64 v27; // [rsp+40h] [rbp-A9h]
  __int128 v28; // [rsp+48h] [rbp-A1h] BYREF
  __int64 v29; // [rsp+58h] [rbp-91h]
  __int128 v30; // [rsp+60h] [rbp-89h]
  __int128 v31; // [rsp+70h] [rbp-79h]
  __int128 v32; // [rsp+80h] [rbp-69h] BYREF
  __int64 v33; // [rsp+90h] [rbp-59h]
  __int128 v34; // [rsp+A0h] [rbp-49h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-39h]
  __int128 v36; // [rsp+C0h] [rbp-29h] BYREF
  __int64 v37; // [rsp+D0h] [rbp-19h]
  __int128 v38; // [rsp+E0h] [rbp-9h] BYREF
  __int64 v39; // [rsp+F0h] [rbp+7h]
  unsigned __int8 v40; // [rsp+150h] [rbp+67h]
  __int64 v41; // [rsp+158h] [rbp+6Fh]
  __int64 v42; // [rsp+160h] [rbp+77h]

  v6 = *a4;
  v8 = 0;
  v41 = *((_QWORD *)a4 + 2);
  v10 = a2;
  v27 = v41;
  v12 = 0x7FFFFFFF;
  v30 = v6;
  v26 = v6;
  v31 = *a5;
  v28 = v31;
  v42 = *((_QWORD *)a5 + 2);
  v29 = v42;
  if ( a2 <= a1 )
  {
    while ( v10 < v12
         && *(_DWORD *)a4 < *((_DWORD *)a4 + 4)
         && *((_DWORD *)a4 + 1)
         && *(_DWORD *)a5 < *((_DWORD *)a5 + 4)
         && *((_DWORD *)a5 + 1) )
    {
      v13 = a3 + 1;
      if ( sub_180563C4C((unsigned int *)a4, (unsigned int *)a5) )
      {
        v14 = v30;
        v8 = 0;
        v15 = v41;
      }
      else
      {
        if ( v8 )
        {
          if ( !sub_180563C4C((unsigned int *)a5, (unsigned int *)&v26)
            || !sub_180563C4C((unsigned int *)a4, (unsigned int *)&v28) )
          {
            v10 += v13;
          }
          v8 = 0;
        }
        else
        {
          v10 += v13;
          v8 = 1;
        }
        v14 = *a4;
        v15 = *((_QWORD *)a4 + 2);
        v31 = *a5;
        v28 = v31;
        v42 = *((_QWORD *)a5 + 2);
        v29 = v42;
        v30 = v14;
        v26 = v14;
        v41 = v15;
        v27 = v15;
      }
      sub_180506424((unsigned int *)a4);
      sub_180506424((unsigned int *)a5);
      v18 = v17 ^ 1;
      v40 = v18;
      if ( !v19 )
      {
        if ( (a6 & 1) != 0 )
        {
          v20 = *((_QWORD *)a5 + 2);
          LOBYTE(v16) = v18;
          v32 = *a5;
          v33 = v20;
          v34 = v14;
          v35 = v15;
          v21 = sub_180563C88(a1, v10, v16, (unsigned int)&v34, (__int64)&v32, 1);
          if ( v21 == v10 )
          {
            if ( v12 >= v21 )
              v12 = v21;
            break;
          }
          v18 = v40;
          if ( v21 > v10 && v21 <= a1 && v12 >= v21 )
            v12 = v21;
        }
        if ( (a6 & 2) != 0 )
        {
          v22 = *((_QWORD *)a4 + 2);
          v36 = v31;
          LOBYTE(v16) = v18;
          v37 = v42;
          v23 = *a4;
          v39 = v22;
          v38 = v23;
          v24 = sub_180563C88(a1, v10, v16, (unsigned int)&v38, (__int64)&v36, 2);
          if ( v24 == v10 )
          {
            if ( v12 >= v24 )
              v12 = v24;
            break;
          }
          if ( v24 > v10 && v24 <= a1 && v12 >= v24 )
            v12 = v24;
        }
      }
      a6 = 3;
      if ( v10 > a1 )
        break;
      a3 = v40;
    }
  }
  if ( (*(_DWORD *)a5 >= *((_DWORD *)a5 + 4) || !*((_DWORD *)a5 + 1))
    && (*(_DWORD *)a4 < *((_DWORD *)a4 + 4) && *((_DWORD *)a4 + 1) || !v10) )
  {
    v10 = a1 + 1;
  }
  if ( v10 >= v12 )
    return (unsigned int)v12;
  return (unsigned int)v10;
}
