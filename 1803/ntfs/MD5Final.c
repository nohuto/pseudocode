/*
 * XREFs of MD5Final @ 0x1C0059D18
 * Callers:
 *     desexpand128to192 @ 0x1C0058834 (desexpand128to192.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     MD5Update @ 0x1C0059E00 (MD5Update.c)
 */

__int64 __fastcall MD5Final(unsigned int *a1)
{
  unsigned int v1; // edx
  _DWORD *v2; // rdi
  unsigned int v3; // eax
  int v4; // r8d
  unsigned int v6; // edx
  __int64 v7; // r8
  _BYTE *v8; // rax
  int v9; // ecx
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 result; // rax
  _BYTE v13[80]; // [rsp+20h] [rbp-68h] BYREF

  v1 = *a1;
  v2 = a1 + 22;
  v3 = a1[1];
  v4 = 56;
  a1[22] = *a1;
  v6 = (v1 >> 3) & 0x3F;
  a1[23] = v3;
  if ( v6 >= 0x38 )
    v4 = 120;
  v7 = v4 - v6;
  v8 = v13;
  v9 = v7;
  if ( (unsigned int)v7 >= 8 )
  {
    v10 = (unsigned __int64)(unsigned int)v7 >> 3;
    do
    {
      *(_QWORD *)v8 = 0LL;
      v9 -= 8;
      v8 += 8;
      --v10;
    }
    while ( v10 );
  }
  for ( ; v9; --v9 )
    *v8++ = 0;
  v13[0] = 0x80;
  MD5Update(a1, v13, v7);
  MD5Update(a1, v2, 8LL);
  v11 = 4LL;
  do
  {
    *v2 = *(v2 - 20);
    ++v2;
    --v11;
  }
  while ( v11 );
  result = 0LL;
  memset(a1 + 6, 0, 0x40uLL);
  return result;
}
