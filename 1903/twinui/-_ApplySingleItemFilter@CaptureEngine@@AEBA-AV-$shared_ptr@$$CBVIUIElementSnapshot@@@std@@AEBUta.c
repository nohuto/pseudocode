/*
 * XREFs of ?_ApplySingleItemFilter@CaptureEngine@@AEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@AEBV23@@Z @ 0x18023B998
 * Callers:
 *     ?TryGetElementFromPoint@CaptureEngine@@UEBA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBUtagPOINT@@@Z @ 0x18023B7B0 (-TryGetElementFromPoint@CaptureEngine@@UEBA-AV-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Wi.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800AF144 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?IsNullOrEmptyString@@YA_NPEAUHSTRING__@@@Z @ 0x180239C6C (-IsNullOrEmptyString@@YA_NPEAUHSTRING__@@@Z.c)
 *     ??$_Resetp@$$CBVIUIElementSnapshot@@@?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEAAXPEBVIUIElementSnapshot@@@Z @ 0x18023B33C (--$_Resetp@$$CBVIUIElementSnapshot@@@-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEAAXPEBVIUIEle.c)
 *     ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x18023B628 (--H-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@$$CBVIUIElementSnapshot@.c)
 *     ?_Construct_n@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAX_KAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023BC4C (-_Construct_n@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$.c)
 *     ?_GetCalculatedText@CaptureEngine@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@Z @ 0x18023BCFC (-_GetCalculatedText@CaptureEngine@@CA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU.c)
 *     ?_Tidy@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAXXZ @ 0x18023C630 (-_Tidy@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIE.c)
 *     ?back@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@XZ @ 0x18023C6A8 (-back@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIEl.c)
 *     ?pop_back@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAXXZ @ 0x18023C700 (-pop_back@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVI.c)
 *     ?push_back@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023C7BC (-push_back@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBV.c)
 */

// Hidden C++ exception states: #wind=4
HSTRING__ *__fastcall CaptureEngine::_ApplySingleItemFilter(
        CaptureEngine *this,
        HSTRING__ *result,
        const tagPOINT *coordinates,
        const std::shared_ptr<IUIElementSnapshot const > *element)
{
  int v8; // esi
  std::_Container_proxy *v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r14
  unsigned __int64 i; // rcx
  const IUISearchContext *Myptr; // rbx
  std::vector<std::shared_ptr<IUIElementSnapshot const >> *(__fastcall *GetChildren)(IUISearchContext *, std::vector<std::shared_ptr<IUIElementSnapshot const >> *, const std::shared_ptr<IUIElementSnapshot const > *); // r15
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *v15; // rcx
  std::_Container_proxy *Myproxy; // rax
  std::shared_ptr<IUIElementSnapshot const > *v17; // r15
  std::shared_ptr<IUIElementSnapshot const > *v18; // rbx
  std::_Ref_count_base *Rep; // rcx
  std::shared_ptr<IUIElementSnapshot const > *v20; // rax
  const std::shared_ptr<IUIElementSnapshot const > *v21; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *CalculatedText; // rax
  char v23; // bl
  const IUIElementSnapshot *v24; // rdx
  const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *v25; // rax
  std::deque<std::shared_ptr<IUIElementSnapshot const >> elements; // [rsp+20h] [rbp-79h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > v28; // [rsp+48h] [rbp-51h] BYREF
  int v29; // [rsp+50h] [rbp-49h]
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v30; // [rsp+58h] [rbp-41h] BYREF
  __int64 v31; // [rsp+70h] [rbp-29h]
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > resulta; // [rsp+78h] [rbp-21h] BYREF
  tagRECT boundingRectanle; // [rsp+90h] [rbp-9h] BYREF

  v31 = -2LL;
  v28.m_ptr = result;
  v8 = 0;
  v29 = 0;
  memset(&elements, 0, sizeof(elements));
  v9 = (std::_Container_proxy *)operator new(0x10uLL);
  if ( !v9 )
    std::_Xbad_alloc();
  elements._Myproxy = v9;
  *v9 = 0LL;
  elements._Myproxy->_Mycont = &elements;
  std::deque<std::shared_ptr<IUIElementSnapshot const>>::_Construct_n(&elements, v10, element);
  v11 = 0LL;
  for ( i = elements._Mysize; v11 < elements._Mysize; i = elements._Mysize )
  {
    Myptr = this->m_searchContext._Myptr;
    GetChildren = Myptr->GetChildren;
    if ( i <= v11 )
      std::_Xout_of_range("invalid deque<T> subscript");
    v30._Mynextiter = 0LL;
    v30._Myproxy = elements._Myproxy;
    v30._Myoff = elements._Myoff;
    v15 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
            &v30,
            &resulta,
            v11);
    Myproxy = v15->_Myproxy;
    if ( v15->_Myproxy )
      Myproxy = (std::_Container_proxy *)Myproxy->_Mycont;
    GetChildren(
      Myptr,
      (std::vector<std::shared_ptr<IUIElementSnapshot const >> *)&boundingRectanle,
      *((const std::shared_ptr<IUIElementSnapshot const > **)&Myproxy->_Myfirstiter->_Myproxy
      + (v15->_Myoff & ((unsigned __int64)&Myproxy[1]._Mycont[-1]._Myproxy + 7))));
    v17 = *(std::shared_ptr<IUIElementSnapshot const > **)&boundingRectanle.right;
    v18 = *(std::shared_ptr<IUIElementSnapshot const > **)&boundingRectanle.left;
    if ( *(_QWORD *)&boundingRectanle.left != *(_QWORD *)&boundingRectanle.right )
    {
      do
        std::deque<std::shared_ptr<IUIElementSnapshot const>>::push_back(&elements, v18++);
      while ( v18 != v17 );
      v17 = *(std::shared_ptr<IUIElementSnapshot const > **)&boundingRectanle.right;
      v18 = *(std::shared_ptr<IUIElementSnapshot const > **)&boundingRectanle.left;
    }
    if ( v18 )
    {
      if ( v18 != v17 )
      {
        do
        {
          Rep = v18->_Rep;
          if ( Rep )
            std::_Ref_count_base::_Decref(Rep);
          ++v18;
        }
        while ( v18 != v17 );
        v18 = *(std::shared_ptr<IUIElementSnapshot const > **)&boundingRectanle.left;
      }
      operator delete((void *)v18);
    }
    ++v11;
  }
  while ( 1 )
  {
    v20 = std::deque<std::shared_ptr<IUIElementSnapshot const>>::back(&elements);
    v20->_Ptr->GetBoundingRectangle(v20->_Ptr, &boundingRectanle);
    if ( !PtInRect(&boundingRectanle, *coordinates)
      || (v21 = std::deque<std::shared_ptr<IUIElementSnapshot const>>::back(&elements),
          CalculatedText = CaptureEngine::_GetCalculatedText(&v28, v21),
          v8 |= 1u,
          v23 = 1,
          IsNullOrEmptyString(CalculatedText->m_ptr)) )
    {
      v23 = 0;
    }
    if ( (v8 & 1) != 0 )
    {
      v8 &= ~1u;
      if ( v28.m_ptr )
        WindowsDeleteString(v28.m_ptr);
    }
    if ( v23 )
      break;
    std::deque<std::shared_ptr<IUIElementSnapshot const>>::pop_back(&elements);
    if ( !elements._Mysize )
    {
      *(_QWORD *)result = 0LL;
      *((_QWORD *)result + 1) = 0LL;
      std::shared_ptr<IUIElementSnapshot const>::_Resetp<IUIElementSnapshot const>(
        (std::shared_ptr<IUIElementSnapshot const > *)result,
        v24);
      goto LABEL_29;
    }
  }
  v25 = (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)std::deque<std::shared_ptr<IUIElementSnapshot const>>::back(&elements);
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)result,
    v25);
LABEL_29:
  std::deque<std::shared_ptr<IUIElementSnapshot const>>::_Tidy(&elements);
  operator delete(elements._Myproxy);
  return result;
}
