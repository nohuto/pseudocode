/*
 * XREFs of sub_1800F3FD4 @ 0x1800F3FD4
 * Callers:
 *     sub_1800F3480 @ 0x1800F3480 (sub_1800F3480.c)
 *     sub_1804A0400 @ 0x1804A0400 (sub_1804A0400.c)
 *     sub_1804A0504 @ 0x1804A0504 (sub_1804A0504.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800F3FD4(_DWORD *a1, __int64 a2)
{
  int v2; // r8d
  _QWORD *v3; // rcx
  __int64 result; // rax
  unsigned int v5; // r8d

  v2 = *a1;
  v3 = a1 + 2;
  if ( (v2 & 0x10000000) != 0 )
    v3 = (_QWORD *)*v3;
  result = 0LL;
  v5 = v2 & 0xFFFFFFF;
  if ( !v5 )
    return 0xFFFFFFFFLL;
  while ( *v3 != a2 )
  {
    result = (unsigned int)(result + 1);
    ++v3;
    if ( (unsigned int)result >= v5 )
      return 0xFFFFFFFFLL;
  }
  return result;
}
