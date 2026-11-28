/*
 * XREFs of IsActivateHostPresent @ 0x1800BFFAC
 * Callers:
 *     ?InvokeBackNavigation@ComponentUIHostedAppFrame@@UEAAJPEAUIUnknown@@@Z @ 0x1803015D0 (-InvokeBackNavigation@ComponentUIHostedAppFrame@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800BF870 (ApiSetQueryApiSetPresence_0.c)
 */

char IsActivateHostPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180598F68 == 1 )
    return 1;
  if ( dword_180598F68 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"XZ", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180598F68 = 2 - (v1 != 0);
  return result;
}
