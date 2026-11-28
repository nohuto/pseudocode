/*
 * XREFs of ?SetString@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAPEAUHSTRING__@@QEAU6@@Z @ 0x1803D40BC
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803D1C04 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(
        HSTRING__ **currentString,
        HSTRING__ *const stringValue)
{
  int v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = WindowsDeleteString(*currentString);
  if ( v4 < 0 )
  {
    v5 = 56;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\softlanding\\lib\\windowstippresenter.h", v4);
    return (unsigned int)v4;
  }
  v4 = WindowsDuplicateString(stringValue, currentString);
  if ( v4 < 0 )
  {
    v5 = 57;
    goto LABEL_3;
  }
  return 0LL;
}
