/*
 * XREFs of ?SetString@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAPEAUHSTRING__@@QEAU6@@Z @ 0x1803A07C0
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x18039DEF8 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(
        HSTRING *newString,
        HSTRING string)
{
  HRESULT v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = WindowsDeleteString(*newString);
  if ( v4 < 0 )
  {
    v5 = 56LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\softlanding\\lib\\WindowsTipPresenter.h",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = WindowsDuplicateString(string, newString);
  if ( v4 < 0 )
  {
    v5 = 57LL;
    goto LABEL_3;
  }
  return 0LL;
}
