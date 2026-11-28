/*
 * XREFs of ??R_lambda_5a588349b35c22fd7d4bd62964cc7d8e_@@QEBAXQEA_WQEB_W_K222_W@Z @ 0x18020B4D8
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_5a588349b35c22fd7d4bd62964cc7d8e_@@_K_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_5a588349b35c22fd7d4bd62964cc7d8e_@@_K22_W@Z @ 0x18020A470 (--$_Reallocate_grow_by@V_lambda_5a588349b35c22fd7d4bd62964cc7d8e_@@_K_K_K_W@-$basic_string@_WU-$.c)
 * Callees:
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 */

void *__fastcall _lambda_5a588349b35c22fd7d4bd62964cc7d8e_::operator()(
        __int64 a1,
        char *a2,
        char *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int16 a8)
{
  memcpy_0(a2, a3, 2 * a5);
  *(_WORD *)&a2[2 * a5] = a8;
  return memcpy_0(&a2[2 * a5 + 2], &a3[2 * a5 + 2 * a6], 2 * (a4 - a5 - a6) + 2);
}
