/*
 * XREFs of ?MakeTopDown@StringFeedbackItem@Feedback@Internal@Windows@@SA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@9@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@9@@Z @ 0x1802424E8
 * Callers:
 *     ?CreateFeedbackItem@@YA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@5@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@@Z @ 0x18023FECC (-CreateFeedbackItem@@YA-AV-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeOrThrow@VStringFeedbackItem@Feedback@Internal@Windows@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@6@W4ResourceMapperDataPolicy@1234@@wil@@YA?AV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@$$QEAW4ResourceMapperDataPolicy@StringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x18023E43C (--$MakeOrThrow@VStringFeedbackItem@Feedback@Internal@Windows@@AEBV-$shared_ptr@$$CBVIUIProcessSn.c)
 *     ??$emplace_back@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@?$deque@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x18023E8C8 (--$emplace_back@V-$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_excepti.c)
 *     ??0iterable_iterator@?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAU?$IIterable@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18023F64C (--0iterable_iterator@-$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exc.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStringFeedbackItem@Feedback@Internal@Windows@@U?$ChainInterfaces@UIStringFeedbackItem2@@UIStringFeedbackItem@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180242D00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStr_ea_180242D00.c)
 *     ?_MakeChildren@StringFeedbackItem@Feedback@Internal@Windows@@AEAA?AV?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@std@@@Z @ 0x18024385C (-_MakeChildren@StringFeedbackItem@Feedback@Internal@Windows@@AEAA-AV-$iterable_range@PEAVStringF.c)
 */

// Hidden C++ exception states: #wind=15
Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem> *__fastcall Windows::Internal::Feedback::StringFeedbackItem::MakeTopDown(
        Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem> *result,
        const std::shared_ptr<IUIProcessSnapshot const > *processSnapshot,
        const std::shared_ptr<IUIElementSnapshot const > *elementSnapshot,
        const std::unique_ptr<IUISearchContext const > *searchContext)
{
  int v8; // esi
  wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy> **v9; // rax
  wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy> *Children; // rax
  unsigned __int64 Mysize; // rcx
  wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy> *v12; // r8
  int i; // eax
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>::iterable_iterator *); // rbx
  HRESULT v16; // eax
  wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy> *v17; // rax
  HRESULT v18; // eax
  Windows::Foundation::Collections::IIterator<Windows::Internal::Feedback::StringFeedbackItem *> *v19; // rax
  Windows::Foundation::Collections::IIterator<Windows::Internal::Feedback::StringFeedbackItem *> *ptr; // rax
  unsigned __int64 Myoff; // rbx
  std::_Container_proxy *Myproxy; // rcx
  std::queue<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>> descendants; // [rsp+30h] [rbp-61h] BYREF
  wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>::iterable_iterator v25; // [rsp+58h] [rbp-39h] BYREF
  wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>::iterable_iterator v26; // [rsp+70h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v27; // [rsp+88h] [rbp-9h] BYREF
  wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy> resulta; // [rsp+90h] [rbp-1h] BYREF
  std::_Ref_count_base *v29; // [rsp+98h] [rbp+7h]
  __int64 v30; // [rsp+A0h] [rbp+Fh]
  __int128 v31; // [rsp+A8h] [rbp+17h]
  unsigned __int64 v32; // [rsp+B8h] [rbp+27h]
  void *retaddr; // [rsp+F0h] [rbp+5Fh]
  wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy> v34; // [rsp+108h] [rbp+77h] BYREF

  v30 = -2LL;
  v8 = 0;
  if ( elementSnapshot->_Ptr->GetParent(elementSnapshot->_Ptr, &resulta)->_Ptr )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0xB9u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp");
  if ( v29 )
    std::_Ref_count_base::_Decref(v29);
  LODWORD(v34.m_iterable) = 0;
  wil::MakeOrThrow<Windows::Internal::Feedback::StringFeedbackItem,std::shared_ptr<IUIProcessSnapshot const> const &,std::shared_ptr<IUIElementSnapshot const> const &,enum Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy>(
    (Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedbackItem> *)&descendants,
    processSnapshot,
    elementSnapshot,
    (Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy *)&v34);
  v34.m_iterable = (Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::StringFeedbackItem *> *)&descendants.c._Map;
  memset(&descendants.c._Map, 0, 32);
  v25.m_iterator.ptr_ = 0LL;
  v9 = (wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy> **)operator new(0x10uLL);
  if ( !v9 )
    std::_Xbad_alloc();
  descendants.c._Map = v9;
  *(_OWORD *)v9 = 0LL;
  *descendants.c._Map = (wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy> *)&descendants.c._Map;
  Children = Windows::Internal::Feedback::StringFeedbackItem::_MakeChildren(
               (Windows::Internal::Feedback::StringFeedbackItem *)descendants.c._Myproxy,
               &v34,
               searchContext);
  std::deque<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>>::emplace_back<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>>(
    (std::deque<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>> *)&descendants.c._Map,
    Children);
  Mysize = descendants.c._Mysize;
  do
  {
    v31 = 0LL;
    *(_QWORD *)&v31 = descendants.c._Map;
    v32 = Mysize;
    v12 = 0LL;
    if ( descendants.c._Map )
      v12 = *descendants.c._Map;
    wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>::iterable_iterator::iterable_iterator(
      (wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>::iterable_iterator *)&v25.m_i,
      *((Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::StringFeedbackItem *> **)&v12[1].m_iterable[(Mysize >> 1) & ((unsigned __int64)&v12[2].m_iterable[-1].__vftable + 7)].QueryInterface
      + (Mysize & 1)));
    v8 |= 4u;
    *(_QWORD *)&v26.m_i = 0LL;
    LODWORD(v26.m_element.ptr_) = -1;
    v27.ptr_ = 0LL;
    for ( i = (int)v25.m_element.ptr_; i != -1; LODWORD(v25.m_element.ptr_) = i )
    {
      v14 = *(_QWORD *)&v25.m_i;
      v15 = *(__int64 (__fastcall **)(__int64, wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>::iterable_iterator *))(**(_QWORD **)&v25.m_i + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v26);
      v16 = v15(v14, &v26);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0x152Du,
          "internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
          v16);
        goto LABEL_29;
      }
      v17 = Windows::Internal::Feedback::StringFeedbackItem::_MakeChildren(
              (Windows::Internal::Feedback::StringFeedbackItem *)v26.m_iterator.ptr_,
              &resulta,
              searchContext);
      std::deque<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>>::emplace_back<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>>(
        (std::deque<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>> *)&descendants.c._Map,
        v17);
      v18 = (*(__int64 (__fastcall **)(_QWORD, wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy> *))(**(_QWORD **)&v25.m_i + 64LL))(
              *(_QWORD *)&v25.m_i,
              &v34);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0x152Du,
          "internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
          v18);
        __debugbreak();
      }
      if ( LOBYTE(v34.m_iterable) )
        i = LODWORD(v25.m_element.ptr_) + 1;
      else
        i = -1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v26.m_i);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v25.m_i);
    if ( !v25.m_iterator.ptr_ )
      break;
    v19 = (Windows::Foundation::Collections::IIterator<Windows::Internal::Feedback::StringFeedbackItem *> *)((char *)v25.m_iterator.ptr_ - 1);
    v25.m_iterator.ptr_ = v19;
    Mysize = v19 ? descendants.c._Mysize + 1 : 0LL;
    descendants.c._Mysize = Mysize;
  }
  while ( v19 );
  result->ptr_ = (Windows::Internal::Feedback::IStringFeedbackItem *)descendants.c._Myproxy;
  descendants.c._Myproxy = 0LL;
  ptr = v25.m_iterator.ptr_;
  while ( ptr )
  {
    ptr = (Windows::Foundation::Collections::IIterator<Windows::Internal::Feedback::StringFeedbackItem *> *)((char *)ptr - 1);
    v25.m_iterator.ptr_ = ptr;
    if ( !ptr )
      descendants.c._Mysize = 0LL;
  }
LABEL_29:
  Myoff = descendants.c._Myoff;
  while ( Myoff )
  {
    --Myoff;
    if ( *(_QWORD *)(descendants.c._Mapsize + 8 * Myoff) )
      operator delete(*(void **)(descendants.c._Mapsize + 8 * Myoff));
  }
  if ( descendants.c._Mapsize )
    operator delete((void *)descendants.c._Mapsize);
  descendants.c._Myoff = 0LL;
  descendants.c._Mapsize = 0LL;
  operator delete(descendants.c._Map);
  descendants.c._Map = 0LL;
  Myproxy = descendants.c._Myproxy;
  if ( descendants.c._Myproxy )
  {
    descendants.c._Myproxy = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::ChainInterfaces<IStringFeedbackItem2,IStringFeedbackItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::ChainInterfaces<IStringFeedbackItem2,IStringFeedbackItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase> *)Myproxy);
  }
  return result;
}
