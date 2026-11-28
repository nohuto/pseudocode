/*
 * XREFs of ??_9IStringFeedbackItem@Feedback@Internal@Windows@@$BHI@AA @ 0x1800CDB30
 * Callers:
 *     ??$GetValue@M@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAM@Z1@Z @ 0x18004C8E0 (--$GetValue@M@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall  Windows::Internal::Feedback::IStringFeedbackItem::`vcall'{120,{flat}}(
        Windows::Internal::Feedback::IStringFeedbackItem *this,
        HSTRING__ **a2)
{
  return ((__int64 (__fastcall *)(Windows::Internal::Feedback::IStringFeedbackItem *, HSTRING__ **))this->get_FileVersionInfo)(
           this,
           a2);
}
