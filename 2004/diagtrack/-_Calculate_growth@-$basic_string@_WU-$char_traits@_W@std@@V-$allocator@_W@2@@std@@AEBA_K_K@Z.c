/*
 * XREFs of ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBA_K_K@Z @ 0x1800F53F0
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_07b002202a580d07f308bf60d51244b2_@@_K_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_07b002202a580d07f308bf60d51244b2_@@_K2PEB_W2@Z @ 0x18016D7AC (--$_Reallocate_grow_by@V_lambda_07b002202a580d07f308bf60d51244b2_@@_K_KPEB_W_K@-$basic_string@_W.c)
 *     ??$_Reallocate_grow_by@V_lambda_51c4cb9729979bd953fe6d1bff5c73b0_@@_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_51c4cb9729979bd953fe6d1bff5c73b0_@@_K2_W@Z @ 0x1801EBB78 (--$_Reallocate_grow_by@V_lambda_51c4cb9729979bd953fe6d1bff5c73b0_@@_K_K_W@-$basic_string@_WU-$ch.c)
 *     ??$_Reallocate_grow_by@V_lambda_5a588349b35c22fd7d4bd62964cc7d8e_@@_K_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_5a588349b35c22fd7d4bd62964cc7d8e_@@_K22_W@Z @ 0x180208FF0 (--$_Reallocate_grow_by@V_lambda_5a588349b35c22fd7d4bd62964cc7d8e_@@_K_K_K_W@-$basic_string@_WU-$.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::_Calculate_growth(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rcx
  __int64 result; // rax

  v2 = a2 | 7;
  if ( v2 > 0x7FFFFFFFFFFFFFFELL )
    return 0x7FFFFFFFFFFFFFFELL;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = v3 >> 1;
  if ( v3 > 0x7FFFFFFFFFFFFFFELL - (v3 >> 1) )
    return 0x7FFFFFFFFFFFFFFELL;
  result = v4 + v3;
  if ( v2 >= v4 + v3 )
    return v2;
  return result;
}
