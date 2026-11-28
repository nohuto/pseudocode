/*
 * XREFs of DSA_Preallocate @ 0x18021DACC
 * Callers:
 *     DSA_InsertItem @ 0x18021DA40 (DSA_InsertItem.c)
 * Callees:
 *     _DSA_ReAlloc @ 0x18021D7F4 (_DSA_ReAlloc.c)
 */

__int64 __fastcall DSA_Preallocate(_DWORD *a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  __int64 result; // rax
  unsigned int v6; // ecx
  unsigned int v7; // ebx

  v2 = *a1 + 1;
  if ( (v2 & 0x80000000) != 0 )
    return 0LL;
  v3 = a1[4];
  if ( v2 <= v3 )
    return 1LL;
  v4 = a1[6] + v3;
  if ( v2 <= v4 )
    v2 = v4;
  if ( (int)v2 <= 0 || v2 >= 0x7FFFFFFFu / a1[5] )
    return 0LL;
  result = DSA_ReAlloc((__int64)a1, v2);
  if ( (_DWORD)result )
  {
    v6 = a1[6];
    v7 = v2 >> 2;
    if ( v6 <= v7 )
      v6 = v7;
    a1[6] = v6;
  }
  return result;
}
