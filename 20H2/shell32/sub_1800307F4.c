/*
 * XREFs of sub_1800307F4 @ 0x1800307F4
 * Callers:
 *     sub_1800304E0 @ 0x1800304E0 (sub_1800304E0.c)
 *     sub_1802ACBC0 @ 0x1802ACBC0 (sub_1802ACBC0.c)
 *     sub_1803B0CA0 @ 0x1803B0CA0 (sub_1803B0CA0.c)
 *     sub_1803C6350 @ 0x1803C6350 (sub_1803C6350.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_1800307F4(_DWORD *Src, LPCCH *a2, PWSTR *a3)
{
  WCHAR *v3; // rsi
  int v7; // ebx
  size_t v8; // r8
  __int64 v10; // rbp
  __int64 v11; // r12
  unsigned int v12; // eax
  const CHAR *v13; // r8
  int v14; // ecx
  __int64 v15; // r13
  unsigned int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // edx
  unsigned __int64 v19; // rax
  const CHAR *v20; // rcx
  PWSTR v21; // r14
  const CHAR *v22; // rax
  const CHAR *v23; // rcx
  WCHAR *v24; // r14
  WCHAR *v25; // rax
  const CHAR *v26; // rcx
  WCHAR *v27; // r14
  const CHAR *v28; // rax
  int cwchBuf; // [rsp+60h] [rbp+8h]

  v3 = 0LL;
  *a3 = 0LL;
  v7 = -2147024809;
  if ( *Src >= 0x38u && *(_DWORD *)a2 >= 0x68u )
  {
    v7 = 0;
    memset(a2, 0, 0x68uLL);
    v8 = 104LL;
    if ( *Src <= 0x68u )
      v8 = (unsigned int)*Src;
    memcpy(a2, Src, v8);
    *(_DWORD *)a2 = 104;
    if ( *Src < 0x60u || (Src[1] & 0x4000) == 0 )
    {
      v10 = (unsigned int)MultiByteToWideChar(0, 0, a2[4], -1, 0LL, 0);
      v11 = (unsigned int)MultiByteToWideChar(0, 0, a2[7], -1, 0LL, 0);
      v12 = MultiByteToWideChar(0, 0, a2[3], -1, 0LL, 0);
      v13 = a2[2];
      v14 = 0;
      v15 = v12;
      cwchBuf = 0;
      if ( (unsigned __int64)v13 >= 0x10000 )
      {
        v14 = MultiByteToWideChar(0, 0, v13, -1, 0LL, 0);
        cwchBuf = v14;
      }
      v16 = v11 + v10;
      if ( (int)v11 + (int)v10 < (unsigned int)v10
        || (v17 = v16 + v14, v17 < v16)
        || (v18 = v17 + v15, v17 + (unsigned int)v15 < v17)
        || (v19 = 2LL * v18, v19 > 0xFFFFFFFF) )
      {
        v7 = -2147024362;
      }
      else
      {
        v7 = 0;
        if ( v18 )
        {
          v7 = sub_1800A6D5C(0xFFFFFFFFLL, 64LL, (unsigned int)v19, a3);
          if ( v7 >= 0 )
          {
            v20 = a2[4];
            v21 = *a3;
            if ( v20 )
            {
              SHAnsiToUnicode(v20, *a3, v10);
              v22 = (const CHAR *)v21;
            }
            else
            {
              v22 = 0LL;
            }
            v23 = a2[7];
            v24 = &v21[v10];
            a2[10] = v22;
            if ( v23 )
            {
              SHAnsiToUnicode(v23, v24, v11);
              v25 = v24;
            }
            else
            {
              v25 = 0LL;
            }
            v26 = a2[3];
            v27 = &v24[v11];
            a2[11] = (LPCCH)v25;
            if ( v26 )
            {
              SHAnsiToUnicode(v26, v27, v15);
              v3 = v27;
            }
            v28 = a2[2];
            a2[9] = (LPCCH)v3;
            if ( (unsigned __int64)v28 < 0x10000 )
            {
              a2[8] = v28;
            }
            else
            {
              SHAnsiToUnicode(v28, &v27[v15], cwchBuf);
              a2[8] = (LPCCH)&v27[v15];
            }
          }
        }
      }
      *((_DWORD *)a2 + 1) |= 0x4000u;
    }
  }
  return (unsigned int)v7;
}
