/*
 * XREFs of sub_1804A4470 @ 0x1804A4470
 * Callers:
 *     sub_1804A3144 @ 0x1804A3144 (sub_1804A3144.c)
 *     sub_1804A3D00 @ 0x1804A3D00 (sub_1804A3D00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804A4470(__int64 a1)
{
  unsigned int *v1; // rdx
  __int64 result; // rax
  unsigned int *v3; // rcx

  v1 = *(unsigned int **)(a1 + 24);
  result = 0LL;
  if ( v1 )
    return *v1;
  v3 = *(unsigned int **)(a1 + 32);
  if ( v3 )
    return *v3;
  return result;
}
