/*
 * XREFs of ??$?0$0BL@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0BL@$$CBG@Z @ 0x699A2B63
 * Callers:
 *     ?CheckFileTypeForShellNew@StateRepoNewMenuCache@@AAEJPAUIInspectable@@PA_N@Z @ 0x69C716DF (-CheckFileTypeForShellNew@StateRepoNewMenuCache@@AAEJPAUIInspectable@@PA_N@Z.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 */

HSTRING_HEADER *__thiscall Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        HSTRING_HEADER *this,
        const unsigned __int16 (*a2)[27])
{
  this[1].Reserved.Reserved1 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(this, L"@ShellNewCommandParameters", 0x1Bu, 0x1Au);
  return this;
}
