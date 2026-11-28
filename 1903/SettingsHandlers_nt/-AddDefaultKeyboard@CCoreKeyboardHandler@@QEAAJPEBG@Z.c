/*
 * XREFs of ?AddDefaultKeyboard@CCoreKeyboardHandler@@QEAAJPEBG@Z @ 0x18008F44C
 * Callers:
 *     ?_InstallInputMethodForLanguage@CLanguagesHubData@@IEAAJPEBG@Z @ 0x18008D200 (-_InstallInputMethodForLanguage@CLanguagesHubData@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180032004 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ??0?$Vector@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@U?$DefaultEqualityPredicate@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@U?$DefaultLifetimeTraits@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@U?$DefaultVectorOptions@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@1234@Upermission@01234@@Z @ 0x18008ED94 (--0-$Vector@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@U-$DefaultEqualityPredic.c)
 *     ?CheckInitialized@CCoreKeyboardHandler@@AEAA_NXZ @ 0x18008F7A8 (-CheckInitialized@CCoreKeyboardHandler@@AEAA_NXZ.c)
 *     ?GetDefaultKeyboard@CCoreKeyboardHandler@@QEAAJPEBGPEAPEAUICoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@Z @ 0x18008FC4C (-GetDefaultKeyboard@CCoreKeyboardHandler@@QEAAJPEBGPEAPEAUICoreKeyboardInputProfile@Core@Text@In.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180093CAC (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCoreKeyboardHandler::AddDefaultKeyboard(CCoreKeyboardHandler *this, const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  int DefaultKeyboard; // eax
  struct Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfile *v6; // rbx
  __int64 (__fastcall *v7)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfile *, HSTRING *); // rdi
  int v8; // eax
  void *v9; // rax
  __int64 v10; // rax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64 *); // rdi
  int appended; // eax
  __int64 v17; // rdx
  PCWSTR StringRawBuffer; // rax
  __int64 v20; // [rsp+20h] [rbp-20h] BYREF
  HSTRING string; // [rsp+28h] [rbp-18h] BYREF
  __int64 v22[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v24; // [rsp+70h] [rbp+30h] BYREF
  struct Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfile *v25; // [rsp+78h] [rbp+38h] BYREF

  v22[1] = -2LL;
  if ( CCoreKeyboardHandler::CheckInitialized(this) )
  {
    if ( !*((_QWORD *)this + 1) )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    DefaultKeyboard = CCoreKeyboardHandler::GetDefaultKeyboard(this, a2, &v25);
    v4 = DefaultKeyboard;
    if ( DefaultKeyboard < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8B,
        (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\corekeyboardhandler.cpp",
        (const char *)(unsigned int)DefaultKeyboard,
        v20);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      return v4;
    }
    string = 0LL;
    v6 = v25;
    v7 = *(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfile *, HSTRING *))(*(_QWORD *)v25 + 184LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = v7(v6, &string);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8E,
        (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\corekeyboardhandler.cpp",
        (const char *)(unsigned int)v8,
        v20);
LABEL_28:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
      goto LABEL_29;
    }
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v24 = 0LL;
    v4 = 0;
    v22[0] = 0LL;
    v9 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9
      && (v10 = Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>>::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>>((__int64)v9),
          (v22[0] = v10) != 0) )
    {
      v22[0] = 0LL;
      v24 = v10;
    }
    else
    {
      v4 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
    if ( (v4 & 0x80000000) != 0 )
    {
      v11 = v4;
      v12 = 145LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\corekeyboardhandler.cpp",
        (const char *)v11,
        v20);
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      goto LABEL_28;
    }
    v13 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfile *))(*(_QWORD *)v24 + 104LL))(
            v24,
            v25);
    v4 = v13;
    if ( v13 < 0 )
    {
      v11 = (unsigned int)v13;
      v12 = 146LL;
      goto LABEL_17;
    }
    v20 = 0LL;
    v14 = v24;
    v15 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    appended = v15(v14, &v20);
    v4 = appended;
    if ( appended >= 0 )
    {
      appended = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 1) + 112LL))(
                   *((_QWORD *)this + 1),
                   v20,
                   0LL);
      v4 = appended;
      if ( appended >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        appended = AppendUserLanguageInputMethods(a2, 59LL, StringRawBuffer);
        v4 = appended;
        if ( appended >= 0 )
        {
          v4 = 0;
          goto LABEL_26;
        }
        v17 = 153LL;
      }
      else
      {
        v17 = 151LL;
      }
    }
    else
    {
      v17 = 149LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\corekeyboardhandler.cpp",
      (const char *)(unsigned int)appended,
      v20);
LABEL_26:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    goto LABEL_27;
  }
  v4 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x87,
    (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\corekeyboardhandler.cpp",
    (const char *)0x80004005LL,
    v20);
  return v4;
}
