/*
 * XREFs of ?CheckInitialized@CCoreKeyboardHandler@@AEAA_NXZ @ 0x18008F7A8
 * Callers:
 *     ?AddDefaultKeyboard@CCoreKeyboardHandler@@QEAAJPEBG@Z @ 0x18008F44C (-AddDefaultKeyboard@CCoreKeyboardHandler@@QEAAJPEBG@Z.c)
 *     ?GetDefaultKeyboard@CCoreKeyboardHandler@@QEAAJPEBGPEAPEAUICoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@Z @ 0x18008FC4C (-GetDefaultKeyboard@CCoreKeyboardHandler@@QEAAJPEBGPEAPEAUICoreKeyboardInputProfile@Core@Text@In.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800AADE8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800EAAF4 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 */

bool __fastcall CCoreKeyboardHandler::CheckInitialized(CCoreKeyboardHandler *this)
{
  void *v1; // rdi
  DWORD v3; // eax
  unsigned int v4; // r8d
  const char *v5; // r9
  bool result; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (void *)*((_QWORD *)this + 4);
  v3 = WaitForSingleObjectEx(v1, 0, 0);
  if ( v3 == 258 )
  {
    result = wil::handle_wait(*((wil **)this + 4), (void *)0x3E8, v4);
    if ( !result )
      return result;
  }
  else if ( v3 || WaitForSingleObjectEx(v1, 0, 0) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x9C8,
      (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v5);
    JUMPOUT(0x18008F827LL);
  }
  return 1;
}
