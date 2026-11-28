/*
 * XREFs of sub_1802512A8 @ 0x1802512A8
 * Callers:
 *     sub_180251A5C @ 0x180251A5C (sub_180251A5C.c)
 *     sub_180253040 @ 0x180253040 (sub_180253040.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1802512A8(__int64 a1, int *a2)
{
  int v2; // r8d
  int v4; // eax
  int i; // r9d
  __int64 v6; // rcx

  v2 = a2[1];
  if ( v2 < a2[3] )
  {
    v4 = a2[2];
    do
    {
      for ( i = *a2; i < v4; ++i )
      {
        v6 = i + *(_DWORD *)(a1 + 144) * (*(_DWORD *)(a1 + 148) - v2);
        *(_BYTE *)(*(_QWORD *)(a1 + 136) + 4 * v6 + 3) = -1;
        v4 = a2[2];
      }
      ++v2;
    }
    while ( v2 < a2[3] );
  }
}
