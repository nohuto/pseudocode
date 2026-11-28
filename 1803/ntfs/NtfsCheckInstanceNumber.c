/*
 * XREFs of NtfsCheckInstanceNumber @ 0x1C0048240
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F3DD0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckInstanceNumber(__int64 a1, __int16 a2)
{
  unsigned __int16 v2; // r8
  unsigned __int16 i; // r9
  char result; // al

  v2 = *(_WORD *)(a1 + 338);
  for ( i = 0; ; ++i )
  {
    if ( i >= v2 )
    {
      result = 1;
      *(_WORD *)(a1 + 2LL * v2) = a2;
      *(_WORD *)(a1 + 338) = v2 + 1;
      return result;
    }
    if ( *(_WORD *)(a1 + 2LL * i) == a2 )
      break;
  }
  return 0;
}
