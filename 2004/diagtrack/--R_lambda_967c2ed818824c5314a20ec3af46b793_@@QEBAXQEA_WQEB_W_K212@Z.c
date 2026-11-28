/*
 * XREFs of ??R_lambda_967c2ed818824c5314a20ec3af46b793_@@QEBAXQEA_WQEB_W_K212@Z @ 0x1800A737C
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_967c2ed818824c5314a20ec3af46b793_@@_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_967c2ed818824c5314a20ec3af46b793_@@_KPEB_W2@Z @ 0x1800A7198 (--$_Reallocate_grow_by@V_lambda_967c2ed818824c5314a20ec3af46b793_@@_KPEB_W_K@-$basic_string@_WU-.c)
 * Callees:
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 */

void *__fastcall _lambda_967c2ed818824c5314a20ec3af46b793_::operator()(
        __int64 a1,
        char *a2,
        char *a3,
        __int64 a4,
        __int64 a5,
        void *Src,
        __int64 a7)
{
  memcpy_0(a2, a3, 2 * a5);
  memcpy_0(&a2[2 * a5], Src, 2 * a7);
  return memcpy_0(&a2[2 * a5 + 2 * a7], &a3[2 * a5], 2 * (a4 - a5) + 2);
}
