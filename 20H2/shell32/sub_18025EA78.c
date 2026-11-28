/*
 * XREFs of sub_18025EA78 @ 0x18025EA78
 * Callers:
 *     sub_18025C4BC @ 0x18025C4BC (sub_18025C4BC.c)
 *     sub_1803EA060 @ 0x1803EA060 (sub_1803EA060.c)
 *     sub_1803EA950 @ 0x1803EA950 (sub_1803EA950.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18025EA78(__int64 a1, __int64 *a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // rdx

  v2 = a2[1];
  v3 = *a2;
  if ( v2 == -1LL )
  {
    if ( v3 )
    {
      do
        ++v2;
      while ( *(_WORD *)(v3 + 2 * v2) );
    }
    else
    {
      v2 = 0LL;
    }
  }
  return sub_180064BA0(a1, v3, v2);
}
