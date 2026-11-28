/*
 * XREFs of ??_GStringFeedbackItem@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x180228C90
 * Callers:
 *     <none>
 * Callees:
 *     ??1StringFeedbackItem@Feedback@Internal@Windows@@UEAA@XZ @ 0x1802289B4 (--1StringFeedbackItem@Feedback@Internal@Windows@@UEAA@XZ.c)
 */

Windows::Internal::Feedback::StringFeedbackItem *__fastcall Windows::Internal::Feedback::StringFeedbackItem::`scalar deleting destructor'(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        char a2)
{
  Windows::Internal::Feedback::StringFeedbackItem::~StringFeedbackItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
