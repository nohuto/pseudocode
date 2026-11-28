/*
 * XREFs of ??$?0$0DC@@StringReference@Internal@Windows@@QAE@AAY0DC@$$CBG@Z @ 0x69B1A0BA
 * Callers:
 *     ?_EnsureToastNotificationManager@COperationStatusService@@AAEJXZ @ 0x69B24C37 (-_EnsureToastNotificationManager@COperationStatusService@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[50])
{
  if ( WindowsCreateStringReference(
         L"Windows.UI.Notifications.ToastNotificationManager",
         0x31u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
