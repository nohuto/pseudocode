/*
 * XREFs of sub_18053562C @ 0x18053562C
 * Callers:
 *     sub_180535800 @ 0x180535800 (sub_180535800.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18053562C(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 252);
  if ( (result & 4) != 0 || (result & 2) == 0 )
    return api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 48), 4294967280LL, 46137344LL);
  return result;
}
