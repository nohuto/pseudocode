/*
 * XREFs of sub_180300634 @ 0x180300634
 * Callers:
 *     sub_18030C808 @ 0x18030C808 (sub_18030C808.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_180300634(HSTRING *string)
{
  if ( WindowsCreateStringReference(
         L"Windows.UI.Notifications.ToastNotification",
         0x2Au,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
