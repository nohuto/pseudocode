/*
 * XREFs of ?SetInt32@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAAJPEAUHSTRING__@@H@Z @ 0x180212278
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18020FDA0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::SetInt32(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        __int64 a3)
{
  return Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(this, a2, a3);
}
