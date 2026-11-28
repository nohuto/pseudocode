/*
 * XREFs of ??_9IStringFeedbackItem@Feedback@Internal@Windows@@$BFA@AA @ 0x1800D1010
 * Callers:
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z @ 0x1802154A0 (--$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall  Windows::Internal::Feedback::IStringFeedbackItem::`vcall'{80,{flat}}(
        Windows::Internal::Feedback::IStringFeedbackItem *this,
        HSTRING__ **a2)
{
  return ((__int64 (__fastcall *)(Windows::Internal::Feedback::IStringFeedbackItem *, HSTRING__ **))this->get_Name)(
           this,
           a2);
}
