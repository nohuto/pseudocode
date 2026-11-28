/*
 * XREFs of sub_1804FAE70 @ 0x1804FAE70
 * Callers:
 *     sub_1804F9FE8 @ 0x1804F9FE8 (sub_1804F9FE8.c)
 *     sub_1804FA810 @ 0x1804FA810 (sub_1804FA810.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1804F8D1C @ 0x1804F8D1C (sub_1804F8D1C.c)
 */

__int64 __fastcall sub_1804FAE70(_DWORD *a1)
{
  __int64 i; // rdi
  int v3; // r8d
  _DWORD *v4; // rdx
  unsigned int j; // ecx
  BOOL v6; // eax
  __int64 k; // rdi
  int v8; // r8d
  _DWORD *v9; // rdx
  unsigned int m; // ecx
  BOOL v11; // eax
  int v12; // eax
  unsigned int v13; // edx
  _DWORD *v14; // r9
  BOOL v15; // ecx
  _DWORD *v16; // rdx
  bool v17; // zf
  unsigned int n; // ecx
  BOOL v19; // eax
  __int64 result; // rax
  _OWORD v21[2]; // [rsp+28h] [rbp-69h] BYREF
  _BYTE v22[64]; // [rsp+48h] [rbp-49h] BYREF
  _BYTE v23[80]; // [rsp+88h] [rbp-9h] BYREF

  for ( i = 0LL; (unsigned int)i < a1[78]; i = (unsigned int)(i + 1) )
  {
    memset(v22, 0, sizeof(v22));
    v3 = a1[i + 14];
    v4 = v22;
    for ( j = 0; j < 4; ++j )
    {
      *v4 = 1;
      v4 += 4;
      v6 = v3 == j;
      *(v4 - 2) = v6;
    }
    WinSqmAddToStream(0LL, 6180LL, 4LL, v22);
  }
  for ( k = 0LL; (unsigned int)k < a1[79]; k = (unsigned int)(k + 1) )
  {
    memset(v22, 0, sizeof(v22));
    v8 = a1[k + 46];
    v9 = v22;
    for ( m = 0; m < 4; ++m )
    {
      *v9 = 1;
      v9 += 4;
      v11 = v8 == m;
      *(v9 - 2) = v11;
    }
    WinSqmAddToStream(0LL, 6181LL, 4LL, v22);
  }
  memset(v23, 0, sizeof(v23));
  v12 = sub_1804F8D1C((__int64)a1);
  v13 = 0;
  v14 = v23;
  do
  {
    *v14 = 1;
    v14 += 4;
    v15 = v12 == v13++;
    *(v14 - 2) = v15;
  }
  while ( v13 < 5 );
  WinSqmAddToStream(0LL, 6179LL, 5LL, v23);
  v16 = v21;
  v17 = a1[13] == 0;
  memset(v21, 0, sizeof(v21));
  for ( n = 0; n < 2; ++n )
  {
    *v16 = 1;
    v16 += 4;
    v19 = !v17 == n;
    *(v16 - 2) = v19;
  }
  result = WinSqmAddToStream(0LL, 6182LL, 2LL, v21);
  a1[12] = 0;
  a1[13] = 0;
  a1[78] = 0;
  a1[79] = 0;
  return result;
}
