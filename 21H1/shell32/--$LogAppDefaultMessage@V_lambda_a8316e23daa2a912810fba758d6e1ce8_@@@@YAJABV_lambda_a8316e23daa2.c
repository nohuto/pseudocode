/*
 * XREFs of ??$LogAppDefaultMessage@V_lambda_a8316e23daa2a912810fba758d6e1ce8_@@@@YAJABV_lambda_a8316e23daa2a912810fba758d6e1ce8_@@PBGZZ @ 0x699923E0
 * Callers:
 *     ??R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ @ 0x69992544 (--R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ.c)
 * Callees:
 *     _McTemplateU0z_EtwEventWriteTransfer@12 @ 0x69906DFD (_McTemplateU0z_EtwEventWriteTransfer@12.c)
 *     ?StringCchVPrintfW@@YGJPAGIPBGPAD@Z @ 0x69906EBD (-StringCchVPrintfW@@YGJPAGIPBGPAD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *LogAppDefaultMessage<_lambda_a8316e23daa2a912810fba758d6e1ce8_>(int a1, unsigned __int16 *a2, ...)
{
  void *v2; // eax
  void *v3; // esi
  const unsigned __int16 *v5; // [esp+0h] [ebp-218h]
  unsigned int v6; // [esp+0h] [ebp-218h]
  char *v7; // [esp+4h] [ebp-214h]
  const char *v8; // [esp+4h] [ebp-214h]
  int v9[131]; // [esp+8h] [ebp-210h] BYREF
  va_list va; // [esp+228h] [ebp+10h] BYREF

  va_start(va, a2);
  v2 = (void *)StringCchVPrintfW(a2, (unsigned int)va, v5, v7);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    if ( byte_69D46944 < 0 )
      McTemplateU0z_EtwEventWriteTransfer((const unsigned __int16 *)v9);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\UserChoiceCore.h",
      v2,
      v6,
      v8,
      v9[0]);
    return v3;
  }
}
