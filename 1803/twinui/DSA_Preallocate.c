/*
 * XREFs of DSA_Preallocate @ 0x1803BBF2C
 * Callers:
 *     DSA_Clone @ 0x1803BBBA0 (DSA_Clone.c)
 *     DSA_InsertItem @ 0x1803BBEA0 (DSA_InsertItem.c)
 * Callees:
 *     _DSA_ReAlloc @ 0x1803BBB40 (_DSA_ReAlloc.c)
 */

__int64 __fastcall DSA_Preallocate(_DWORD *a1, int a2)
{
  __int64 result; // rax
  unsigned int v4; // ebx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ebx

  if ( a2 < 0 )
    return 0LL;
  v4 = a2 + *a1;
  if ( (v4 & 0x80000000) != 0 )
    return 0LL;
  v5 = a1[4];
  if ( v4 <= v5 )
    return 1LL;
  v6 = a1[6] + v5;
  if ( v4 <= v6 )
    v4 = v6;
  if ( (int)v4 <= 0 || v4 >= 0x7FFFFFFFu / a1[5] )
    return 0LL;
  result = DSA_ReAlloc((__int64)a1, v4);
  if ( (_DWORD)result )
  {
    v7 = a1[6];
    v8 = v4 >> 2;
    if ( v7 <= v8 )
      v7 = v8;
    a1[6] = v7;
  }
  return result;
}
