/*
 * XREFs of ??$?0$0BN@@StringReference@Internal@Windows@@QAE@AAY0BN@$$CBG@Z @ 0x69AC9617
 * Callers:
 *     ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AAEJPAUHSTRING__@@IPAVString@Internal@Windows@@@Z @ 0x69ACEFD2 (-_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AAEJPAUHSTRING__@@IPAVString@Internal@Window.c)
 *     ?_CreateAndShowToast@COperationStatusService@@AAEJPAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PAUIXmlDocument@Dom@Xml@Data@5@@Z @ 0x69B233D3 (-_CreateAndShowToast@COperationStatusService@@AAEJPAUIToastNotificationManagerStatics@Notificati.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x1Cu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
