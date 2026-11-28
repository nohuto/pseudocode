/*
 * XREFs of IsWTSRegisterSessionNotificationPresent @ 0x1800BA4E8
 * Callers:
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18009B860 (-RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageN.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800BF870 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWTSRegisterSessionNotificationPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180598CF0 == 1 )
    return 1;
  if ( dword_180598CF0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_180598CF0 = 2 - (v1 != 0);
  return result;
}
