/*
 * XREFs of IsXblaGetConsoleIdPresent @ 0x18000C5C8
 * Callers:
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18004E148 (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18000C650 (ApiSetQueryApiSetPresence_0.c)
 */

char IsXblaGetConsoleIdPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802D4408 == 1 )
    return 1;
  if ( dword_1802D4408 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802D4408 = 2 - (v1 != 0);
  return result;
}
