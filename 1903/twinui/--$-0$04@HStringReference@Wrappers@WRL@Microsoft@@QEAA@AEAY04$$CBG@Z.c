/*
 * XREFs of ??$?0$04@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY04$$CBG@Z @ 0x18011F304
 * Callers:
 *     ?_ValidateUserAndSetError@CBrokeredLauncher@@CAXPEAUIUser@System@Windows@@@Z @ 0x180165BA4 (-_ValidateUserAndSetError@CBrokeredLauncher@@CAXPEAUIUser@System@Windows@@@Z.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this,
        const wchar_t (*str)[5])
{
  this->hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(this, (const wchar_t *)str, 5u, 4u);
}
