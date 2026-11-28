/*
 * XREFs of ?InitializationThreadProc@CCoreKeyboardHandler@@CAKPEAX@Z @ 0x1800908C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020D8C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180031ED8 (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AF600 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800D50EC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCoreKeyboardHandler::InitializationThreadProc(char *a1)
{
  int v1; // eax
  __int64 v2; // rcx
  int ActivationFactory; // eax
  wil::details::in1diag3 *v4; // rcx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, char *); // rsi
  char *v7; // rdi
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  void *v12; // rdx
  wil::details::in1diag3 *v13; // rcx
  int v14; // eax
  wil::details::in1diag3 *v15; // rcx
  int v16; // eax
  wil::details::in1diag3 *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  void *v20; // rdx
  const char *v21; // r9
  __int64 result; // rax
  char *v23; // [rsp+30h] [rbp-68h] BYREF
  __int64 v24; // [rsp+38h] [rbp-60h] BYREF
  __int64 v25; // [rsp+40h] [rbp-58h] BYREF
  __int64 v26[3]; // [rsp+48h] [rbp-50h] BYREF
  char v27; // [rsp+60h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-30h] BYREF
  __int64 v29; // [rsp+80h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v26[1] = -2LL;
  v23 = a1;
  v26[2] = (__int64)&v23;
  v27 = 1;
  v1 = RoInitialize(0LL);
  try
  {
    if ( v1 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        84LL,
        (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\corekeyboardhandler.cpp",
        (const char *)(unsigned int)v1);
    }
    else
    {
      v25 = 0LL;
      v29 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.UI.Internal.Text.Core.CoreKeyboardInputProfileManager",
        0x3Eu,
        0x3Du);
      v2 = v25;
      v25 = 0LL;
      if ( v2 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
      ActivationFactory = RoGetActivationFactory(v29, &GUID_d0380bbe_201e_4a70_8eff_bb52f7996cae, &v25);
      v4 = retaddr;
      if ( ActivationFactory >= 0 )
      {
        v5 = v25;
        v6 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v25 + 48LL);
        v7 = v23;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23 + 1);
        v8 = v6(v5, v7 + 8);
        v9 = retaddr;
        if ( v8 >= 0 )
        {
          v24 = 0LL;
          CoreUICreate(&v24);
          v10 = v24;
          v26[0] = v24;
          if ( v24 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
            v10 = v24;
          }
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall *)(), __int64 *))(*(_QWORD *)v10 + 248LL))(
                  v10,
                  *((_QWORD *)v23 + 2),
                  CCoreKeyboardHandler::InitializationThreadProc_::_3_::MessageLoopStopper::WaitCallback,
                  v26);
          v13 = retaddr;
          if ( v11 >= 0 )
          {
            wil::details::SetEvent(*((wil::details **)v23 + 4), v12);
            v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 208LL))(v24);
            v15 = retaddr;
            if ( v14 >= 0 )
            {
              v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 256LL))(v24, *((_QWORD *)v23 + 2));
              v17 = retaddr;
              if ( v16 >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23 + 1);
                RoUninitialize(v19, v18);
                wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(v26);
                wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(&v24);
                if ( v25 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
                wil::details::SetEvent(*((wil::details **)v23 + 3), v20);
                return 0LL;
              }
LABEL_20:
              wil::details::in1diag3::Throw_Hr(
                v17,
                113LL,
                (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\corekeyboardhandler.cpp",
                (const char *)(unsigned int)v16);
              JUMPOUT(0x180090B9BLL);
            }
LABEL_19:
            wil::details::in1diag3::Throw_Hr(
              v15,
              112LL,
              (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\corekeyboardhandler.cpp",
              (const char *)(unsigned int)v14);
            goto LABEL_20;
          }
LABEL_18:
          wil::details::in1diag3::Throw_Hr(
            v13,
            109LL,
            (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\corekeyboardhandler.cpp",
            (const char *)(unsigned int)v11);
          goto LABEL_19;
        }
LABEL_17:
        wil::details::in1diag3::Throw_Hr(
          v9,
          89LL,
          (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\corekeyboardhandler.cpp",
          (const char *)(unsigned int)v8);
        goto LABEL_18;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v4,
      87LL,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\corekeyboardhandler.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_17;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x79,
                           (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\corekeyboardhandler.cpp",
                           v21);
  }
  return result;
}
