/*
 * XREFs of ?MakeTopDown@StringFeedbackItem@Feedback@Internal@Windows@@SA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@9@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@9@@Z @ 0x1802411E4
 * Callers:
 *     ?CreateFeedbackItem@@YA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@5@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@@Z @ 0x18023EB5C (-CreateFeedbackItem@@YA-AV-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B0F68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeOrThrow@VStringFeedbackItem@Feedback@Internal@Windows@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@6@W4ResourceMapperDataPolicy@1234@@wil@@YA?AV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@$$QEAW4ResourceMapperDataPolicy@StringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x18023D0CC (--$MakeOrThrow@VStringFeedbackItem@Feedback@Internal@Windows@@AEBV-$shared_ptr@$$CBVIUIProcessSn.c)
 *     ??$emplace_back@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@?$deque@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x18023D558 (--$emplace_back@V-$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_excepti.c)
 *     ??0iterable_iterator@?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAU?$IIterable@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18023E2DC (--0iterable_iterator@-$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exc.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStringFeedbackItem@Feedback@Internal@Windows@@U?$ChainInterfaces@UIStringFeedbackItem2@@UIStringFeedbackItem@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180241A00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStr_ea_180241A00.c)
 *     ?_MakeChildren@StringFeedbackItem@Feedback@Internal@Windows@@AEAA?AV?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@std@@@Z @ 0x18024256C (-_MakeChildren@StringFeedbackItem@Feedback@Internal@Windows@@AEAA-AV-$iterable_range@PEAVStringF.c)
 */

// Hidden C++ exception states: #wind=15
_QWORD *__fastcall Windows::Internal::Feedback::StringFeedbackItem::MakeTopDown(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  int v8; // esi
  const char *v9; // r9
  _OWORD *v10; // rax
  __int64 *Children; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // r8
  int i; // eax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, __int64 *); // rbx
  int v17; // eax
  __int64 *v18; // rax
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v25; // [rsp+30h] [rbp-61h] BYREF
  __int128 v26; // [rsp+38h] [rbp-59h] BYREF
  __int64 v27; // [rsp+48h] [rbp-49h]
  unsigned __int64 v28; // [rsp+50h] [rbp-41h]
  __int64 v29; // [rsp+58h] [rbp-39h]
  __int64 v30; // [rsp+60h] [rbp-31h] BYREF
  int v31; // [rsp+68h] [rbp-29h]
  __int64 v32; // [rsp+70h] [rbp-21h] BYREF
  __int64 v33; // [rsp+78h] [rbp-19h] BYREF
  int v34; // [rsp+80h] [rbp-11h]
  __int64 v35; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v36[8]; // [rsp+90h] [rbp-1h] BYREF
  std::_Ref_count_base *v37; // [rsp+98h] [rbp+7h]
  __int64 v38; // [rsp+A0h] [rbp+Fh]
  __int128 v39; // [rsp+A8h] [rbp+17h]
  unsigned __int64 v40; // [rsp+B8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  __int128 *v42; // [rsp+108h] [rbp+77h] BYREF

  v38 = -2LL;
  v8 = 0;
  if ( *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a3 + 80LL))(*a3, v36) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xB9,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
      v9);
  if ( v37 )
    std::_Ref_count_base::_Decref(v37);
  LODWORD(v42) = 0;
  wil::MakeOrThrow<Windows::Internal::Feedback::StringFeedbackItem,std::shared_ptr<IUIProcessSnapshot const> const &,std::shared_ptr<IUIElementSnapshot const> const &,enum Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy>(
    &v25,
    a2,
    (__int64)a3,
    (unsigned int *)&v42);
  v42 = &v26;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v10 = operator new(0x10uLL);
  if ( !v10 )
    std::_Xbad_alloc();
  *(_QWORD *)&v26 = v10;
  *v10 = 0LL;
  *(_QWORD *)v26 = &v26;
  Children = (__int64 *)Windows::Internal::Feedback::StringFeedbackItem::_MakeChildren(v25, &v42, a4);
  std::deque<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>>::emplace_back<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>>(
    &v26,
    Children);
  v12 = v28;
  do
  {
    v39 = 0LL;
    *(_QWORD *)&v39 = v26;
    v40 = v12;
    v13 = 0LL;
    if ( (_QWORD)v26 )
      v13 = *(_QWORD *)v26;
    wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>::iterable_iterator::iterable_iterator(
      &v30,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8 * ((v12 >> 1) & (*(_QWORD *)(v13 + 16) - 1LL))) + 8 * (v12 & 1)));
    v8 |= 4u;
    v33 = 0LL;
    v34 = -1;
    v35 = 0LL;
    for ( i = v31; i != -1; v31 = i )
    {
      v15 = v30;
      v16 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v30 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      v17 = v16(v15, &v32);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x152D,
          (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
          (const char *)(unsigned int)v17);
        goto LABEL_29;
      }
      v18 = (__int64 *)Windows::Internal::Feedback::StringFeedbackItem::_MakeChildren(v32, v36, a4);
      std::deque<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>>::emplace_back<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>>(
        &v26,
        v18);
      v19 = (*(__int64 (__fastcall **)(__int64, __int128 **))(*(_QWORD *)v30 + 64LL))(v30, &v42);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x152D,
          (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
          (const char *)(unsigned int)v19);
        __debugbreak();
      }
      if ( (_BYTE)v42 )
        i = v31 + 1;
      else
        i = -1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    if ( !v29 )
      break;
    v20 = v29 - 1;
    v29 = v20;
    v12 = v20 ? v28 + 1 : 0LL;
    v28 = v12;
  }
  while ( v20 );
  *a1 = v25;
  v25 = 0LL;
  v21 = v29;
  while ( v21 )
  {
    v29 = --v21;
    if ( !v21 )
      v28 = 0LL;
  }
LABEL_29:
  v22 = v27;
  while ( v22 )
  {
    --v22;
    if ( *(_QWORD *)(*((_QWORD *)&v26 + 1) + 8 * v22) )
      operator delete(*(void **)(*((_QWORD *)&v26 + 1) + 8 * v22));
  }
  if ( *((_QWORD *)&v26 + 1) )
    operator delete(*((void **)&v26 + 1));
  v27 = 0LL;
  *((_QWORD *)&v26 + 1) = 0LL;
  operator delete((void *)v26);
  *(_QWORD *)&v26 = 0LL;
  v23 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::ChainInterfaces<IStringFeedbackItem2,IStringFeedbackItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(v23);
  }
  return a1;
}
