/*
 * XREFs of _GrowTable @ 0x18001A824
 * Callers:
 *     LookupItemInHashTable @ 0x18005F4A0 (LookupItemInHashTable.c)
 * Callees:
 *     _CreateHashTable @ 0x18009E8A4 (_CreateHashTable.c)
 */

_DWORD *__fastcall GrowTable(__int64 a1)
{
  _DWORD *v1; // rbx
  _DWORD *result; // rax
  _DWORD *v4; // rdi
  int v5; // r9d
  _QWORD **v6; // r10
  _QWORD *v7; // r11
  unsigned int v8; // esi
  unsigned __int16 *i; // r8
  unsigned __int16 v10; // cx
  _QWORD *v11; // r8
  __int64 v12; // rcx

  v1 = *(_DWORD **)a1;
  result = (_DWORD *)CreateHashTable((unsigned int)(2 * **(_DWORD **)a1 - 1), *(unsigned int *)(*(_QWORD *)a1 + 8LL));
  v4 = result;
  if ( result )
  {
    v5 = 0;
    if ( (int)*v1 > 0 )
    {
      v6 = (_QWORD **)(v1 + 6);
      do
      {
        v7 = *v6;
        if ( *v6 )
        {
          do
          {
            v8 = 314159269;
            for ( i = (unsigned __int16 *)v7 + 6; ; ++i )
            {
              v10 = *i;
              if ( !*i )
                break;
              v8 ^= v10 + (v8 >> 2) + 2080 * v8;
            }
            v11 = (_QWORD *)*v7;
            v12 = (v8 & 0x7FFFFFFF) % *result;
            *v7 = *(_QWORD *)&result[2 * v12 + 6];
            *(_QWORD *)&result[2 * v12 + 6] = v7;
            v7 = v11;
            ++result[1];
          }
          while ( v11 );
        }
        ++v5;
        ++v6;
      }
      while ( v5 < *v1 );
    }
    result = LocalFree(v1);
    *(_QWORD *)a1 = v4;
  }
  return result;
}
