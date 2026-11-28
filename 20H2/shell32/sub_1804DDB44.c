/*
 * XREFs of sub_1804DDB44 @ 0x1804DDB44
 * Callers:
 *     sub_1804DFDBC @ 0x1804DFDBC (sub_1804DFDBC.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void __fastcall sub_1804DDB44(__int64 a1)
{
  char *v2; // rcx
  unsigned int v3; // edx
  char *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdi

  v2 = *(char **)(a1 + 8);
  if ( v2 )
  {
    v3 = dword_1806D74D8 * dword_1806D74D8 * dword_1806D74D8;
    if ( v3 )
    {
      v4 = v2;
      v5 = 0LL;
      v6 = v3;
      do
      {
        if ( *(_QWORD *)&v2[v5] )
        {
          sub_180111ECC(*(LPVOID *)&v2[v5]);
          v2 = *(char **)(a1 + 8);
          v4 = v2;
        }
        v5 += 8LL;
        --v6;
      }
      while ( v6 );
      v2 = v4;
    }
    LocalFree(v2);
  }
}
