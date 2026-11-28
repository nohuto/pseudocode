/*
 * XREFs of ?GetDefaultKeyboard@CCoreKeyboardHandler@@QEAAJPEBGPEAPEAUICoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@Z @ 0x18008FC4C
 * Callers:
 *     ?AddDefaultKeyboard@CCoreKeyboardHandler@@QEAAJPEBG@Z @ 0x18008F44C (-AddDefaultKeyboard@CCoreKeyboardHandler@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011AF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180031ED8 (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     ?CheckInitialized@CCoreKeyboardHandler@@AEAA_NXZ @ 0x18008F7A8 (-CheckInitialized@CCoreKeyboardHandler@@AEAA_NXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180093CAC (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AF600 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCoreKeyboardHandler::GetDefaultKeyboard(
        CCoreKeyboardHandler *this,
        const WCHAR *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfile **a3)
{
  unsigned int v5; // ebx
  int ActivationFactory; // eax
  unsigned int v7; // r8d
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, PVOID, __int64 *); // rsi
  HSTRING_HEADER *v10; // rdi
  int v11; // eax
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, __int64, __int64 *); // rbx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r9
  int v18; // [rsp+20h] [rbp-60h] BYREF
  __int64 v19; // [rsp+28h] [rbp-58h] BYREF
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  const WCHAR *v22[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v24; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v22[1] = (const WCHAR *)-2LL;
  v22[0] = a2;
  if ( CCoreKeyboardHandler::CheckInitialized(this) )
  {
    if ( !*((_QWORD *)this + 1) )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    v24 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Globalization.Language",
      0x1Fu,
      0x1Eu);
    v20 = 0LL;
    ActivationFactory = RoGetActivationFactory(v24, &GUID_9b0252ac_0c27_44f8_b792_9793fb66c63e, &v20);
    v5 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC6,
        (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\corekeyboardhandler.cpp",
        (const char *)(unsigned int)ActivationFactory,
        v18);
LABEL_20:
      wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(&v20);
      return v5;
    }
    v21 = 0LL;
    v8 = v20;
    v9 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v20 + 48LL);
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v22, v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v11 = v9(v8, v10[1].Reserved.Reserved1, &v21);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\corekeyboardhandler.cpp",
        (const char *)(unsigned int)v11,
        v18);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      goto LABEL_20;
    }
    v19 = 0LL;
    v12 = *((_QWORD *)this + 1);
    v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 128LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v14 = v13(v12, v21, &v19);
    v5 = v14;
    if ( v14 >= 0 )
    {
      v18 = 0;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 56LL))(v19, &v18);
      if ( !v18 )
      {
        v5 = -2147418113;
        v16 = 2147549183LL;
        v15 = 208LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\corekeyboardhandler.cpp",
          (const char *)v16,
          v18);
LABEL_18:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        goto LABEL_19;
      }
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfile **))(*(_QWORD *)v19 + 48LL))(
              v19,
              0LL,
              a3);
      v5 = v14;
      if ( v14 >= 0 )
      {
        v5 = 0;
        goto LABEL_18;
      }
      v15 = 210LL;
    }
    else
    {
      v15 = 204LL;
    }
    v16 = (unsigned int)v14;
    goto LABEL_16;
  }
  v5 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC2,
    (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\corekeyboardhandler.cpp",
    (const char *)0x80004005LL,
    v18);
  return v5;
}
