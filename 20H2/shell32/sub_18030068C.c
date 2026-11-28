/*
 * XREFs of sub_18030068C @ 0x18030068C
 * Callers:
 *     sub_18030F060 @ 0x18030F060 (sub_18030F060.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_18030068C(HSTRING *string)
{
  if ( WindowsCreateStringReference(
         L"Windows.UI.Notifications.ToastNotificationManager",
         0x31u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
