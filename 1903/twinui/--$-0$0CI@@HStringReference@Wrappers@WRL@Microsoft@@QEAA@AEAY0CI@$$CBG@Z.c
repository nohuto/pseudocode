/*
 * XREFs of ??$?0$0CI@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0CI@$$CBG@Z @ 0x180111F8C
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180219820 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this,
        const wchar_t (*str)[40])
{
  this->hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(this, (const wchar_t *)str, 0x28u, 0x27u);
}
