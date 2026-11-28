/*
 * XREFs of ??$?0$0BJ@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0BJ@$$CBG@Z @ 0x69A793CA
 * Callers:
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AAEJW4TOAST_TYPE@@@Z @ 0x69A7B78E (-_DoStorageSenseToast@CLowDiskSpaceUI@@AAEJW4TOAST_TYPE@@@Z.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 */

HSTRING_HEADER *__thiscall Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        HSTRING_HEADER *this,
        const unsigned __int16 (*a2)[25])
{
  this[1].Reserved.Reserved1 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(this, L"ms-settings:storagesense", 0x19u, 0x18u);
  return this;
}
