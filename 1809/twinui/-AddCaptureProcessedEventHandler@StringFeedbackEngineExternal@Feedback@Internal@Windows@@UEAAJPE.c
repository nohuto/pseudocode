/*
 * XREFs of ?AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@Feedback@Internal@Windows@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x1802206A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$emplace@AEAKAEAUEventRegistrationToken@@@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@_N@1@AEAKAEAUEventRegistrationToken@@@Z @ 0x180220068 (--$emplace@AEAKAEAUEventRegistrationToken@@@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable_____ptr64_IInspectable_____ptr64_::_)(IInspectable_____ptr64_IInspectable_____ptr64)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_3__Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_b01395931891d2cfc59f1e9c219b71b9___1_IInspectable_____ptr64_IInspectable_____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_3__Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_b01395931891d2cfc59f1e9c219b71b9___1_IInspectable_____ptr64_IInspectable_____ptr64_ @ 0x180220100 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_180220100.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::Feedback::StringFeedbackEngineExternal::AddCaptureProcessedEventHandler(
        Windows::Internal::Feedback::StringFeedbackEngineExternal *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  __int64 v10; // rbx
  void *v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  int v14[4]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v15[2]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v16[16]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v17; // [rsp+50h] [rbp-38h]
  char v18; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v20; // [rsp+98h] [rbp+10h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+20h] BYREF

  v15[1] = -2LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  try
  {
    v6 = ((__int64 (*)(void))a2->QueryInterface)();
    v7 = v6;
    if ( v6 >= 0 )
    {
      *(_QWORD *)v14 = v20;
      if ( v20 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
      v10 = 0LL;
      v11 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v11 )
        v10 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable_____ptr64_IInspectable_____ptr64_::___IInspectable_____ptr64_IInspectable_____ptr64____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_3__Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_b01395931891d2cfc59f1e9c219b71b9___1_IInspectable_____ptr64_IInspectable_____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_3__Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_b01395931891d2cfc59f1e9c219b71b9___1_IInspectable_____ptr64_IInspectable_____ptr64_(
                (__int64)v11,
                v14);
      v21 = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
      if ( v10 )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(**((_QWORD **)this + 1) + 72LL))(
                *((_QWORD *)this + 1),
                v10,
                v15);
        v13 = v12;
        if ( v12 >= 0 )
        {
          *(_QWORD *)v14 = this;
          *(_QWORD *)&v14[2] = v15[0];
          v17 = *(_OWORD *)v14;
          v18 = 1;
          *(_QWORD *)v14 = (char *)this + 16;
          EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 2));
          LOBYTE(v14[2]) = 1;
          ++*((_DWORD *)this + 22);
          std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::emplace<unsigned long &,EventRegistrationToken &>(
            (__int64 **)this + 3,
            (__int64)v16,
            (_DWORD *)this + 22,
            v15);
          *a3 = *((_DWORD *)this + 22);
          v18 = 0;
          LeaveCriticalSection(*((LPCRITICAL_SECTION *)this + 2));
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x55,
            (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
            (const char *)(unsigned int)v12);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          result = v13;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x50,
          (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
          (const char *)0x8007000ELL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        result = 2147942414LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      result = v7;
    }
  }
  catch ( ... )
  {
    LODWORD(v20) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x63,
                     (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
                     v8);
    return (unsigned int)v20;
  }
  return result;
}
