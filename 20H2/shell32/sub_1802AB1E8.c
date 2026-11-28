/*
 * XREFs of sub_1802AB1E8 @ 0x1802AB1E8
 * Callers:
 *     sub_1802AAB50 @ 0x1802AAB50 (sub_1802AAB50.c)
 *     SHELL32_882 @ 0x1802AB6F0 (SHELL32_882.c)
 * Callees:
 *     sub_1802AB2A0 @ 0x1802AB2A0 (sub_1802AB2A0.c)
 *     sub_1802AB4D4 @ 0x1802AB4D4 (sub_1802AB4D4.c)
 */

__int64 __fastcall sub_1802AB1E8(unsigned int a1, __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  unsigned int v5; // ebx
  __int64 v6; // r14
  __int64 v9; // rbp
  int v10; // eax
  __int64 v11; // rdi
  int v12; // eax

  v5 = 0;
  v6 = a3;
  if ( a1 )
  {
    v9 = a1;
    do
    {
      if ( a5 || (unsigned int)sub_1802AB4D4(a2, 1LL) )
      {
        v10 = sub_1802AB2A0(a2);
        if ( v10 < 0 )
          v5 = v10;
      }
      a2 += 16LL;
      --v9;
    }
    while ( v9 );
  }
  if ( (_DWORD)v6 )
  {
    v11 = v6;
    do
    {
      if ( a5 || (unsigned int)sub_1802AB4D4(a4, 0LL) )
      {
        v12 = sub_1802AB2A0(a4);
        if ( v12 < 0 )
          v5 = v12;
      }
      a4 += 16LL;
      --v11;
    }
    while ( v11 );
  }
  return v5;
}
