/*
 * XREFs of better_enums::_or_null_char_const__ @ 0x1801B722C
 * Callers:
 *     ?_to_string@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801B768C (-_to_string@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall better_enums::_or_null_char_const__(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)a1 )
    return *(_QWORD *)(a1 + 8);
  return result;
}
