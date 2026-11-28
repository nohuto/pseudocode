/*
 * XREFs of ?SetShowOptions@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_SHOW_OPTIONS@@0@Z @ 0x18015CCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ApplicationViewTitlebarConfiguration::SetShowOptions(
        ApplicationViewTitlebarConfiguration *this,
        TITLE_BAR_SHOW_OPTIONS mask,
        TITLE_BAR_SHOW_OPTIONS values)
{
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( mask )
  {
    this->m_showOptionsMask = mask;
    result = 0LL;
    this->m_showOptionsValues = values;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x141u,
      "internal\\onecoreuapshell\\private\\inc\\ApplicationViewOperationHelpers.h",
      -2147024809);
    return 2147942487LL;
  }
  return result;
}
