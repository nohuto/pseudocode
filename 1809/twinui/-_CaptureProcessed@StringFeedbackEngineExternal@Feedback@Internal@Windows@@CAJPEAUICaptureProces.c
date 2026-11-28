/*
 * XREFs of ?_CaptureProcessed@StringFeedbackEngineExternal@Feedback@Internal@Windows@@CAJPEAUICaptureProcessedEventHandler@@PEAUIInspectable@@@Z @ 0x180220D94
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable_____ptr64_IInspectable_____ptr64_::_)(IInspectable_____ptr64_IInspectable_____ptr64)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_3__Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_b01395931891d2cfc59f1e9c219b71b9___1_IInspectable_____ptr64_IInspectable_____ptr64_::Invoke @ 0x180220950 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_180220950.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F22BC (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18021D76C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??$Make@VExternalStringFeedbackItem@@PEAUIStringFeedbackItem@Feedback@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VExternalStringFeedbackItem@@@12@$$QEAPEAUIStringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x18021FD8C (--$Make@VExternalStringFeedbackItem@@PEAUIStringFeedbackItem@Feedback@Internal@Windows@@@Details.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStringFeedbackItem@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180220A20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISt_ea_180220A20.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Internal::Feedback::StringFeedbackEngineExternal::_CaptureProcessed(
        struct ICaptureProcessedEventHandler *a1,
        struct IInspectable *a2)
{
  struct IInspectable *v2; // rbx
  char v4; // r14
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  unsigned int i; // edi
  __int64 v9; // rbx
  int v10; // eax
  ExternalStringFeedbackItem **v11; // rax
  volatile int *v12; // rdx
  const char *v13; // r9
  struct Windows::Internal::Feedback::IStringFeedbackItem *v14; // rbx
  ExternalStringFeedbackItem *v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // eax
  const char *v20; // [rsp+28h] [rbp-38h]
  ExternalStringFeedbackItem *v21; // [rsp+30h] [rbp-30h] BYREF
  struct Windows::Internal::Feedback::IStringFeedbackItem *v22[3]; // [rsp+38h] [rbp-28h] BYREF
  char v23; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  unsigned int v25; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+48h] BYREF
  struct Windows::Internal::Feedback::IStringFeedbackItem *v27; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+58h] BYREF

  v22[1] = (struct Windows::Internal::Feedback::IStringFeedbackItem *)-2LL;
  v2 = a2;
  v22[2] = a1;
  v4 = 1;
  v23 = 1;
  if ( a2 )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    v5 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))v2->lpVtbl->QueryInterface)(
           v2,
           &GUID_4c340073_529d_4515_8d13_4038efa39023,
           &v28);
    LODWORD(v2) = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x88,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
        (const char *)(unsigned int)v5);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      goto LABEL_22;
    }
    v26 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 56LL))(v28, &v26);
    LODWORD(v2) = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v26 + 56LL))(v26, &v25);
      LODWORD(v2) = v6;
      if ( v6 >= 0 )
      {
        for ( i = 0; i < v25; ++i )
        {
          v27 = 0LL;
          v9 = v26;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Internal::Feedback::IStringFeedbackItem **))(*(_QWORD *)v9 + 48LL))(
                  v9,
                  i,
                  &v27);
          if ( v10 >= 0 )
          {
            v22[0] = v27;
            v11 = Microsoft::WRL::Details::Make<ExternalStringFeedbackItem,Windows::Internal::Feedback::IStringFeedbackItem *>(
                    &v21,
                    v22);
            v14 = *v11;
            v22[0] = *v11;
            *v11 = 0LL;
            v15 = v21;
            if ( v21 )
            {
              v21 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release(
                (__int64)v15,
                v12);
            }
            if ( v14 )
            {
              v16 = (*(__int64 (__fastcall **)(struct ICaptureProcessedEventHandler *, struct Windows::Internal::Feedback::IStringFeedbackItem *))(*(_QWORD *)a1 + 24LL))(
                      a1,
                      v14);
              wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                159LL,
                (unsigned int)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
                (const char *)v16,
                (int)"Could not make callback to OS.",
                v20);
              v4 = 0;
              v23 = 0;
              (*(void (__fastcall **)(struct Windows::Internal::Feedback::IStringFeedbackItem *))(*(_QWORD *)v14 + 16LL))(v14);
            }
            else
            {
              wil::details::in1diag3::_Log_NullAlloc(
                retaddr,
                154LL,
                (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
                v13);
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x94,
              (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
              (const char *)(unsigned int)v10);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        }
        LODWORD(v2) = 0;
        goto LABEL_19;
      }
      v7 = 142LL;
    }
    else
    {
      v7 = 139LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)(unsigned int)v6);
LABEL_19:
    v17 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    goto LABEL_21;
  }
LABEL_22:
  if ( v4 )
  {
    v18 = (*(__int64 (__fastcall **)(struct ICaptureProcessedEventHandler *, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, 0LL);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      127LL,
      (unsigned int)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)v18,
      (int)"Could not make callback to OS.",
      v20);
  }
  return (unsigned int)v2;
}
