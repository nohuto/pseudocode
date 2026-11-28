/*
 * XREFs of sub_180367D20 @ 0x180367D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180089AD8 @ 0x180089AD8 (sub_180089AD8.c)
 *     sub_180559A68 @ 0x180559A68 (sub_180559A68.c)
 */

__int64 __fastcall sub_180367D20(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v8; // rcx
  unsigned int v9; // edx
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  result = sub_180559A68(&v10);
  if ( !a2 )
  {
    if ( (int)result < 0 )
      return result;
    v9 = v10;
    return sub_180089AD8(v8, v9, a3, a4);
  }
  if ( a2 != 1 )
    return result;
  if ( (int)result < 0 )
  {
    v9 = 27;
    return sub_180089AD8(v8, v9, a3, a4);
  }
  return 2147500034LL;
}
