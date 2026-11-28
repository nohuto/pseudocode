/*
 * XREFs of FlpQueryRealAf @ 0x1C01AF530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpQueryRealAf(__int64 a1)
{
  unsigned __int16 v1; // dx
  int v2; // ecx

  v1 = 0;
  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 1000LL);
  if ( v2 != 1 && (v2 == 11 || v2 > 12 && v2 < 16) )
    return 2;
  return v1;
}
