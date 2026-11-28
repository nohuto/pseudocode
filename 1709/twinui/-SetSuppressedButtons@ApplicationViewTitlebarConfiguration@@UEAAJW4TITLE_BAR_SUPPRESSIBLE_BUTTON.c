/*
 * XREFs of ?SetSuppressedButtons@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_SUPPRESSIBLE_BUTTONS@@0@Z @ 0x18015CD30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ApplicationViewTitlebarConfiguration::SetSuppressedButtons(
        ApplicationViewTitlebarConfiguration *this,
        TITLE_BAR_SUPPRESSIBLE_BUTTONS mask,
        TITLE_BAR_SUPPRESSIBLE_BUTTONS values)
{
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( mask )
  {
    this->m_suppressedButtonsMask = mask;
    result = 0LL;
    this->m_suppressedButtonsValues = values;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x188u,
      "internal\\onecoreuapshell\\private\\inc\\ApplicationViewOperationHelpers.h",
      -2147024809);
    return 2147942487LL;
  }
  return result;
}
