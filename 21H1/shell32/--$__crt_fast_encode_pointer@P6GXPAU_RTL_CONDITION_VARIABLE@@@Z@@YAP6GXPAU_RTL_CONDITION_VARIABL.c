/*
 * XREFs of ??$__crt_fast_encode_pointer@P6GXPAU_RTL_CONDITION_VARIABLE@@@Z@@YAP6GXPAU_RTL_CONDITION_VARIABLE@@@ZQ6GX0@Z@Z @ 0x6997C587
 * Callers:
 *     __scrt_initialize_thread_safe_statics_platform_specific @ 0x6997C5A6 (__scrt_initialize_thread_safe_statics_platform_specific.c)
 * Callees:
 *     <none>
 */

int __cdecl __crt_fast_encode_pointer<void (__stdcall *)(_RTL_CONDITION_VARIABLE *)>(int a1)
{
  return __security_cookie ^ __ROR4__(a1, 32 - (__security_cookie & 0x1F));
}
