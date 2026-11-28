/*
 * XREFs of sub_180210E2C @ 0x180210E2C
 * Callers:
 *     sub_180252B28 @ 0x180252B28 (sub_180252B28.c)
 * Callees:
 *     sub_18009D844 @ 0x18009D844 (sub_18009D844.c)
 */

__int64 __fastcall sub_180210E2C(const WCHAR *a1, PWSTR *a2, PWSTR *a3, PWSTR *a4)
{
  int v7; // ebx
  PWSTR v8; // rcx
  PWSTR v9; // rdx
  PWSTR v10; // rax
  PWSTR v11; // r9
  __int16 v12; // r8
  _WORD *v13; // r10
  __int16 v14; // r8
  PWSTR v16; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  v7 = sub_18009D844(a1, &v16);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v8 = v16;
  v9 = v16;
  v10 = v16;
  v11 = 0LL;
  while ( 1 )
  {
    v12 = *v9;
    v13 = v10;
    if ( !*v9 )
      break;
    ++v9;
    if ( v12 != 37 )
      goto LABEL_9;
    v14 = *v9++;
    if ( v14 == 37 )
    {
      v12 = 37;
LABEL_9:
      ++v10;
      goto LABEL_10;
    }
    if ( v14 != 49 )
    {
      v7 = -2147467259;
      break;
    }
    ++v10;
    v12 = 0;
    v11 = v10;
LABEL_10:
    *v13 = v12;
  }
  if ( !v11 )
    v7 = -2147467259;
  if ( v7 >= 0 )
  {
    *a2 = v8;
    *a4 = v8;
    v8 = 0LL;
    *v10 = 0;
    *a3 = v11;
  }
  LocalFree(v8);
  return (unsigned int)v7;
}
