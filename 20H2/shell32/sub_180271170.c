/*
 * XREFs of sub_180271170 @ 0x180271170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180106690 @ 0x180106690 (sub_180106690.c)
 *     sub_18024208C @ 0x18024208C (sub_18024208C.c)
 */

__int64 __fastcall sub_180271170(__int64 a1)
{
  unsigned __int8 v2; // bl
  IUnknown *v3; // rcx

  v2 = 0;
  if ( (unsigned int)sub_180106690() || GetTickCount() - *(_DWORD *)(a1 + 48) <= 0x1388 )
  {
    v3 = *(IUnknown **)(a1 + 32);
    if ( v3 )
      return (unsigned int)sub_18024208C(v3) != 0;
  }
  else
  {
    return 1;
  }
  return v2;
}
