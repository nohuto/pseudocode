/*
 * XREFs of ??$replace@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_W@std@@YAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@0AEB_W1@Z @ 0x180109754
 * Callers:
 *     _lambda_c47e1dde96ba6e24887d11c8218d0397_::operator() @ 0x1800221D8 (_lambda_c47e1dde96ba6e24887d11c8218d0397_--operator().c)
 *     ?PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV?$vector@KV?$allocator@K@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180279660 (-PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV-$vector@KV-$allocator@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::replace<std::_String_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t>(
        _WORD *a1,
        unsigned __int64 a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  __int64 v4; // r10
  unsigned __int64 v5; // r11
  __int64 result; // rax

  v4 = 0LL;
  v5 = (a2 - (unsigned __int64)a1 + 1) >> 1;
  if ( (unsigned __int64)a1 > a2 )
    v5 = 0LL;
  if ( v5 )
  {
    do
    {
      result = *a3;
      if ( *a1 == (_WORD)result )
      {
        result = *a4;
        *a1 = result;
      }
      ++a1;
      ++v4;
    }
    while ( v4 != v5 );
  }
  return result;
}
