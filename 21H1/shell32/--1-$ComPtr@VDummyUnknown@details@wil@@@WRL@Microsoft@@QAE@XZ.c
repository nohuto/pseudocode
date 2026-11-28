/*
 * XREFs of ??1?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@QAE@XZ @ 0x69C2778B
 * Callers:
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z @ 0x69C29AC0 (-SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCommandHandler@@UIPopupCommand@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69BE20A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCommandHan.c)
 */

volatile signed __int32 *__thiscall Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::~ComPtr<wil::details::DummyUnknown>(
        volatile signed __int32 **this)
{
  volatile signed __int32 *result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return (volatile signed __int32 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPopupCommandHandler,IPopupCommand>::Release(result);
  }
  return result;
}
