/*
 * XREFs of sub_18042B5AC @ 0x18042B5AC
 * Callers:
 *     sub_18042BC5C @ 0x18042BC5C (sub_18042BC5C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18042B5AC(__int64 a1, int a2, int a3)
{
  unsigned int v3; // r9d
  __int64 v4; // r10
  int v5; // eax

  v3 = 0;
  if ( a2 > 0 )
  {
    v4 = 0LL;
    do
    {
      v5 = *(_DWORD *)(a1 + 4 * v4++);
      v3 += v5 % a3;
    }
    while ( v4 < a2 );
  }
  return v3;
}
