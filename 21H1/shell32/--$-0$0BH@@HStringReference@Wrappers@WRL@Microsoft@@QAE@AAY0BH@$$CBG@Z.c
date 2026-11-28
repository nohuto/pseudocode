/*
 * XREFs of ??$?0$0BH@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0BH@$$CBG@Z @ 0x69A7938C
 * Callers:
 *     ?Activate@LowDiskNotificationActivationCallback@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x69A7A010 (-Activate@LowDiskNotificationActivationCallback@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 */

HSTRING_HEADER *__thiscall Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        HSTRING_HEADER *this,
        const WCHAR *sourceString)
{
  this[1].Reserved.Reserved1 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(this, sourceString, 0x17u, 0x16u);
  return this;
}
