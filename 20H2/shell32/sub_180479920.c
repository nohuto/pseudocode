/*
 * XREFs of sub_180479920 @ 0x180479920
 * Callers:
 *     sub_1804772C0 @ 0x1804772C0 (sub_1804772C0.c)
 * Callees:
 *     sub_180074E6C @ 0x180074E6C (sub_180074E6C.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_180479920(int **a1, int a2)
{
  int v2; // ebp
  int v3; // ebx
  int *v6; // rcx
  int v7; // eax
  __int64 *v8; // rax
  int v9; // eax
  int v10; // edx
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v3 = 0;
  if ( a2 > 0 )
  {
    do
    {
      v6 = *a1;
      if ( *a1 )
        v7 = *v6;
      else
        v7 = 0;
      if ( v3 >= v7 )
        break;
      v8 = (__int64 *)sub_1800A0920((__int64)v6, v3);
      v9 = sub_180074E6C(*v8, 3203334188LL, &v12);
      v10 = v2 + 1;
      if ( v9 >= 0 )
        v10 = v2;
      ++v3;
      v2 = v10;
    }
    while ( v10 < a2 );
  }
  return (unsigned int)v3;
}
