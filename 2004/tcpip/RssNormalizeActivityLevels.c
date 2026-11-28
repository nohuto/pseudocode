/*
 * XREFs of RssNormalizeActivityLevels @ 0x1C0095000
 * Callers:
 *     RssRunLoadDistribution @ 0x1C0256130 (RssRunLoadDistribution.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssNormalizeActivityLevels(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  bool v6; // zf
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rdx

  result = MEMORY[0xFFFFF78000000320];
  v7 = MEMORY[0xFFFFF78000000320] - *(_QWORD *)(a1 + 16);
  v6 = MEMORY[0xFFFFF78000000320] == *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = MEMORY[0xFFFFF78000000320];
  if ( !v6 )
  {
    v8 = 128LL;
    v9 = (unsigned int)(RssNormTickCountDelta / v7);
    do
    {
      *a2++ *= v9;
      --v8;
    }
    while ( v8 );
    *a3 *= v9;
    result = v9 * *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = result;
  }
  return result;
}
