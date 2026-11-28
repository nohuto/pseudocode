/*
 * XREFs of _lambda_93a7e35384070a2fcd0f985d91514100_::operator() @ 0x1803B6EB0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_93a7e35384070a2fcd0f985d91514100___::Run @ 0x1803B72F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_93a7e35384070a2fcd0f985d91514100___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800763D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x18011AC40 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18026A47C (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ??$ActivateInstance@V?$ComPtr@UIProcessCreativeEvent@ContentManagement@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIProcessCreativeEvent@ContentManagement@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803B6A20 (--$ActivateInstance@V-$ComPtr@UIProcessCreativeEvent@ContentManagement@@@WRL@Microsoft@@@Foundat.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable_____ptr64_HSTRING_______ptr64_::_)(IInspectable_____ptr64_HSTRING_______ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_9249db06d11343054d0476004845df63___1_IInspectable_____ptr64_HSTRING_______ptr64___lambda_9249db06d11343054d0476004845df63___ @ 0x1803B6AC8 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_1803B6AC8.c)
 */

__int64 __fastcall lambda_93a7e35384070a2fcd0f985d91514100_::operator()(unsigned int *a1)
{
  __int64 *v2; // rax
  int v3; // eax
  unsigned int v4; // edi
  __int64 *v5; // rax
  volatile int *v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v14; // [rsp+48h] [rbp+7h] BYREF
  int v15; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+58h] [rbp+17h] BYREF
  __int64 v17; // [rsp+60h] [rbp+1Fh] BYREF
  HSTRING string; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v16 = 0LL;
  v2 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    &string,
                    L"ContentManagement.ContentManagementService");
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<ContentManagement::IProcessCreativeEvent>>(
         *v2,
         &v16);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_13;
  }
  v15 = *a1;
  v5 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable_____ptr64_HSTRING_______ptr64_::___IInspectable_____ptr64_HSTRING_______ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_9249db06d11343054d0476004845df63___1_IInspectable_____ptr64_HSTRING_______ptr64___lambda_9249db06d11343054d0476004845df63___(
         &v17,
         &v15);
  v7 = *v5;
  *v5 = 0LL;
  v8 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
      v8,
      v6);
  }
  v14 = 0LL;
  v9 = v16;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 56LL))(
          v9,
          *a1,
          *(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL),
          v7,
          0LL,
          &v14);
  v4 = v10;
  if ( v10 < 0 )
  {
    v12 = 66LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_11;
  }
  v10 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
          v14,
          8u,
          v11);
  v4 = v10;
  if ( v10 < 0 )
  {
    v12 = 67LL;
    goto LABEL_9;
  }
  v4 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v4;
}
