/*
 * XREFs of ?SetVisibleButtons@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_BUTTONS@@0@Z @ 0x180197C00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ApplicationViewTitlebarConfiguration::SetVisibleButtons(
        ApplicationViewTitlebarConfiguration *this,
        TITLE_BAR_BUTTONS mask,
        TITLE_BAR_BUTTONS values)
{
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( mask )
  {
    this->m_visibleButtonsMask = mask;
    result = 0LL;
    this->m_visibleButtonsValues = values;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x19Eu,
      "internal\\onecoreuapshell\\private\\inc\\ApplicationViewOperationHelpers.h",
      -2147024809);
    return 2147942487LL;
  }
  return result;
}
