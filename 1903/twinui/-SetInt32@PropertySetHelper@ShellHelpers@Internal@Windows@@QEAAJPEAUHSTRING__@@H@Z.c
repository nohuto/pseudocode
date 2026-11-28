/*
 * XREFs of ?SetInt32@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAAJPEAUHSTRING__@@H@Z @ 0x18021BCF8
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180219820 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::SetInt32(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING__ *name,
        IInspectable *value)
{
  return Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(this, name, value, (unsigned int)value);
}
