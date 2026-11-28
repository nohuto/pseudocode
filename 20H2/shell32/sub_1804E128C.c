/*
 * XREFs of sub_1804E128C @ 0x1804E128C
 * Callers:
 *     sub_1804E0D48 @ 0x1804E0D48 (sub_1804E0D48.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804DED3C @ 0x1804DED3C (sub_1804DED3C.c)
 *     sub_1804DFDBC @ 0x1804DFDBC (sub_1804DFDBC.c)
 *     sub_1804E0BE4 @ 0x1804E0BE4 (sub_1804E0BE4.c)
 *     sub_1804E33D8 @ 0x1804E33D8 (sub_1804E33D8.c)
 */

SIZE_T __fastcall sub_1804E128C(__int64 a1, __int64 *a2, unsigned int a3)
{
  __int64 *v3; // r14
  __int64 v4; // rbp
  unsigned int v5; // ebx
  __int64 v6; // r13
  SIZE_T result; // rax
  __int64 *v8; // rdi
  unsigned int v9; // esi
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  int v12; // r15d
  __int64 v13; // r12
  volatile signed __int32 *v14; // rbp
  __int64 *v15; // rsi
  __int64 v16; // r14
  unsigned int v17; // edi
  char v18; // al
  __int64 v19; // rcx
  __int64 v20; // rax
  LPVOID *v21; // rbx
  HLOCAL hMem; // [rsp+28h] [rbp-60h] BYREF
  __int64 *v23; // [rsp+30h] [rbp-58h]
  LPVOID lpMem; // [rsp+38h] [rbp-50h] BYREF
  __int64 v25; // [rsp+40h] [rbp-48h]

  v23 = a2;
  v3 = a2;
  v4 = a3;
  v25 = a1;
  hMem = 0LL;
  v5 = dword_1806D74D8 * dword_1806D74D8 * dword_1806D74D8;
  v6 = v5;
  result = 8LL * v5;
  if ( is_mul_ok(v5, 8uLL) )
  {
    result = sub_1800A6D5C(a1, 64, result, &hMem);
    if ( (result & 0x80000000) == 0LL )
    {
      v8 = (__int64 *)hMem;
      v9 = 0;
      do
      {
        if ( v9 >= v5 )
          break;
        v10 = sub_1801119B0(0x20uLL);
        lpMem = v10;
        v11 = v10;
        if ( v10 )
        {
          *v10 = 0LL;
          v10[1] = 0LL;
          v10[2] = 0LL;
          *((_DWORD *)v10 + 6) = 0;
          *((_BYTE *)v10 + 28) = 1;
        }
        else
        {
          v11 = 0LL;
        }
        result = v9++;
        v8[result] = (__int64)v11;
        LODWORD(result) = v11 == 0LL ? 0x8007000E : 0;
      }
      while ( v11 );
      if ( (result & 0x80000000) == 0LL )
      {
        v12 = 0;
        if ( (_DWORD)v4 )
        {
          v13 = v4;
          do
          {
            if ( *v3 && (int)sub_1804DED3C(*v3, &lpMem) >= 0 )
            {
              v14 = (volatile signed __int32 *)lpMem;
              v12 += *((_DWORD *)lpMem + 4);
              if ( v5 )
              {
                v15 = v8;
                v16 = *((_QWORD *)lpMem + 1) - (_QWORD)v8;
                v17 = *((_DWORD *)lpMem + 4);
                do
                {
                  if ( *(_BYTE *)(*v15 + 28) )
                  {
                    v18 = sub_1804E33D8(*(__int64 *)((char *)v15 + v16), v17);
                    v19 = *v15;
                    if ( v18 )
                    {
                      v20 = *(__int64 *)((char *)v15 + v16);
                      *(double *)v19 = *(double *)v20 + *(double *)v19;
                      *(double *)(v19 + 8) = *(double *)(v20 + 8) + *(double *)(v19 + 8);
                      *(double *)(v19 + 16) = *(double *)(v20 + 16) + *(double *)(v19 + 16);
                      *(_DWORD *)(v19 + 24) += *(_DWORD *)(v20 + 24);
                    }
                    else
                    {
                      *(_BYTE *)(v19 + 28) = 0;
                    }
                  }
                  ++v15;
                  --v6;
                }
                while ( v6 );
                v8 = (__int64 *)hMem;
                v6 = v5;
              }
              sub_1804DFDBC(v14);
              v3 = v23;
            }
            v23 = ++v3;
            --v13;
          }
          while ( v13 );
        }
        sub_1804E0BE4(v25, v8, v5, v12);
      }
      if ( v5 )
      {
        v21 = (LPVOID *)v8;
        do
        {
          if ( *v21 )
            sub_180111ECC(*v21);
          ++v21;
          --v6;
        }
        while ( v6 );
      }
      return (SIZE_T)LocalFree(v8);
    }
  }
  return result;
}
