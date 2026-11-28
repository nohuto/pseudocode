/*
 * XREFs of ??1CCoreKeyboardHandler@@UEAA@XZ @ 0x18008EF90
 * Callers:
 *     ??_ECCoreKeyboardHandler@@UEAAPEAXI@Z @ 0x18008F410 (--_ECCoreKeyboardHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18001E3A8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800AADE8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800D50EC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800EAAF4 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 */

void __fastcall CCoreKeyboardHandler::~CCoreKeyboardHandler(CCoreKeyboardHandler *this, void *a2)
{
  wil::details **v3; // rdi
  unsigned int v4; // r8d
  void *v5; // rdx
  const char *v6; // r9
  void *v7; // rdx
  void *v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)this = &CCoreKeyboardHandler::`vftable';
  v3 = (wil::details **)((char *)this + 16);
  wil::details::SetEvent(*((wil::details **)this + 2), a2);
  if ( wil::handle_wait(*((wil **)this + 3), (void *)0x3E8, v4) )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
      (wil::details **)this + 4,
      v5);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
      (wil::details **)this + 3,
      v7);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
      v3,
      v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  }
  else
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2C,
      (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\corekeyboardhandler.cpp",
      v6);
    __debugbreak();
    CCoreKeyboardHandler::_CCoreKeyboardHandler_::_1_::catch_10();
  }
}
