/*
 * XREFs of sub_1802AABB0 @ 0x1802AABB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 *     sub_1802AB2A0 @ 0x1802AB2A0 (sub_1802AB2A0.c)
 *     sub_1802AB664 @ 0x1802AB664 (sub_1802AB664.c)
 *     sub_1802AB6A8 @ 0x1802AB6A8 (sub_1802AB6A8.c)
 */

__int64 __fastcall sub_1802AABB0(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  __int64 *v8; // r15
  __int64 result; // rax
  unsigned int v10; // esi
  unsigned int i; // ebp
  __int64 v12; // r12
  unsigned int j; // ebp
  __int64 v14; // r12
  int v15; // ebp
  int v16; // edx

  v4 = 0;
  if ( a4 )
    *a4 = 0;
  v8 = (__int64 *)(a1 + 16);
  result = 1LL;
  v10 = 0;
  if ( !*(_QWORD *)(a1 + 16) )
  {
    *(_DWORD *)(a1 + 12) = 0;
    for ( i = 0; i < *(_DWORD *)(a1 + 24); ++i )
    {
      v12 = 16LL * i;
      result = sub_1802AB664(v12 + *(_QWORD *)(a1 + 32), v8);
      if ( (int)result < 0 )
      {
        result = sub_1802AB2A0((unsigned int)v12 + (unsigned int)*(_QWORD *)(a1 + 32));
        if ( (int)result < 0 )
          break;
        result = sub_1802AB664(v12 + *(_QWORD *)(a1 + 32), v8);
        if ( (int)result < 0 )
          break;
      }
    }
    for ( j = 0; (int)result >= 0; ++j )
    {
      if ( j >= *(_DWORD *)(a1 + 28) )
        break;
      v14 = 16LL * j;
      result = sub_1802AB6A8(v14 + *(_QWORD *)(a1 + 40), v8);
      if ( (int)result < 0 )
      {
        result = sub_1802AB2A0((unsigned int)v14 + (unsigned int)*(_QWORD *)(a1 + 40));
        if ( (int)result < 0 )
          break;
        result = sub_1802AB6A8(v14 + *(_QWORD *)(a1 + 40), v8);
        if ( (int)result < 0 )
          break;
      }
    }
  }
  if ( *v8 )
  {
    v15 = *(_DWORD *)*v8;
    if ( a2 )
    {
      v16 = *(_DWORD *)(a1 + 12);
      do
      {
        if ( v16 >= v15 )
          break;
        if ( (unsigned int)sub_1800BB730(*v8, v16, (void *)(a3 + 16LL * v10)) )
          ++v10;
        v16 = ++*(_DWORD *)(a1 + 12);
      }
      while ( v10 < a2 );
    }
    if ( a4 )
      *a4 = v10;
    LOBYTE(v4) = v10 != a2;
    return v4;
  }
  else if ( (int)result >= 0 )
  {
    return 1LL;
  }
  return result;
}
