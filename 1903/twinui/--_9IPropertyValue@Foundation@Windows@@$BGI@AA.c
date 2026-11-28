/*
 * XREFs of ??_9IPropertyValue@Foundation@Windows@@$BGI@AA @ 0x1800CD960
 * Callers:
 *     ??$GetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEA_J@Z1@Z @ 0x1802C5A98 (--$GetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall  Windows::Foundation::IPropertyValue::`vcall'{104,{flat}}(
        Windows::Internal::Feedback::IStringFeedbackItem *this,
        HSTRING__ **a2)
{
  return ((__int64 (__fastcall *)(Windows::Internal::Feedback::IStringFeedbackItem *, HSTRING__ **))this->get_UITreePath)(
           this,
           a2);
}
