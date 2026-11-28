/*
 * XREFs of ?_ApplySingleItemFilter@CaptureEngine@@AEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@AEBV23@@Z @ 0x18023A628
 * Callers:
 *     ?TryGetElementFromPoint@CaptureEngine@@UEBA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBUtagPOINT@@@Z @ 0x18023A440 (-TryGetElementFromPoint@CaptureEngine@@UEBA-AV-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Wi.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B0F68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800B0FE4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180133570 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?IsNullOrEmptyString@@YA_NPEAUHSTRING__@@@Z @ 0x1802388FC (-IsNullOrEmptyString@@YA_NPEAUHSTRING__@@@Z.c)
 *     ??$_Resetp@$$CBVIUIElementSnapshot@@@?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEAAXPEBVIUIElementSnapshot@@@Z @ 0x180239FCC (--$_Resetp@$$CBVIUIElementSnapshot@@@-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEAAXPEBVIUIEle.c)
 *     ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x18023A2B8 (--H-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@$$CBVIUIElementSnapshot@.c)
 *     ?_Construct_n@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAX_KAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023A8DC (-_Construct_n@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$.c)
 *     ?_GetCalculatedText@CaptureEngine@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@Z @ 0x18023A98C (-_GetCalculatedText@CaptureEngine@@CA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU.c)
 *     ?_Tidy@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAXXZ @ 0x18023B2C0 (-_Tidy@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIE.c)
 *     ?back@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@XZ @ 0x18023B338 (-back@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIEl.c)
 *     ?pop_back@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAXXZ @ 0x18023B390 (-pop_back@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVI.c)
 *     ?push_back@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023B44C (-push_back@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBV.c)
 */

// Hidden C++ exception states: #wind=4
HSTRING __fastcall CaptureEngine::_ApplySingleItemFilter(__int64 a1, HSTRING a2, POINT *a3, __int64 a4)
{
  int v8; // esi
  _OWORD *v9; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // r14
  unsigned __int64 i; // rcx
  __int64 v13; // rbx
  void (__fastcall *v14)(__int64, RECT *, _QWORD); // r15
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // r15
  _QWORD *v18; // rbx
  std::_Ref_count_base *v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rax
  HSTRING *CalculatedText; // rax
  char v23; // bl
  __int64 *v24; // rax
  __int128 v26; // [rsp+20h] [rbp-79h] BYREF
  __int64 v27; // [rsp+30h] [rbp-69h]
  __int64 v28; // [rsp+38h] [rbp-61h]
  unsigned __int64 v29; // [rsp+40h] [rbp-59h]
  HSTRING string; // [rsp+48h] [rbp-51h] BYREF
  int v31; // [rsp+50h] [rbp-49h]
  _QWORD v32[4]; // [rsp+58h] [rbp-41h] BYREF
  _QWORD v33[3]; // [rsp+78h] [rbp-21h] BYREF
  RECT rc; // [rsp+90h] [rbp-9h] BYREF

  v32[3] = -2LL;
  string = a2;
  v8 = 0;
  v31 = 0;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v9 = operator new(0x10uLL);
  if ( !v9 )
    std::_Xbad_alloc();
  *(_QWORD *)&v26 = v9;
  *v9 = 0LL;
  *(_QWORD *)v26 = &v26;
  std::deque<std::shared_ptr<IUIElementSnapshot const>>::_Construct_n(&v26, v10, a4);
  v11 = 0LL;
  for ( i = v29; v11 < v29; i = v29 )
  {
    v13 = *(_QWORD *)(a1 + 8);
    v14 = *(void (__fastcall **)(__int64, RECT *, _QWORD))(*(_QWORD *)v13 + 24LL);
    if ( i <= v11 )
      std::_Xout_of_range("invalid deque<T> subscript");
    v32[1] = 0LL;
    v32[0] = v26;
    v32[2] = v28;
    v15 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
            (__int64)v32,
            v33,
            v11);
    v16 = (_QWORD *)*v15;
    if ( *v15 )
      v16 = (_QWORD *)*v16;
    v14(v13, &rc, *(_QWORD *)(v16[1] + 8 * (v15[2] & (v16[2] - 1LL))));
    v17 = *(_QWORD **)&rc.right;
    v18 = *(_QWORD **)&rc.left;
    if ( *(_QWORD *)&rc.left != *(_QWORD *)&rc.right )
    {
      do
      {
        std::deque<std::shared_ptr<IUIElementSnapshot const>>::push_back(&v26, v18);
        v18 += 2;
      }
      while ( v18 != v17 );
      v17 = *(_QWORD **)&rc.right;
      v18 = *(_QWORD **)&rc.left;
    }
    if ( v18 )
    {
      if ( v18 != v17 )
      {
        do
        {
          v19 = (std::_Ref_count_base *)v18[1];
          if ( v19 )
            std::_Ref_count_base::_Decref(v19);
          v18 += 2;
        }
        while ( v18 != v17 );
        v18 = *(_QWORD **)&rc.left;
      }
      operator delete(v18);
    }
    ++v11;
  }
  while ( 1 )
  {
    v20 = (_QWORD *)std::deque<std::shared_ptr<IUIElementSnapshot const>>::back(&v26);
    (*(void (__fastcall **)(_QWORD, RECT *))(*(_QWORD *)*v20 + 24LL))(*v20, &rc);
    if ( !PtInRect(&rc, *a3)
      || (v21 = std::deque<std::shared_ptr<IUIElementSnapshot const>>::back(&v26),
          CalculatedText = (HSTRING *)CaptureEngine::_GetCalculatedText(&string, v21),
          v8 |= 1u,
          v23 = 1,
          IsNullOrEmptyString(*CalculatedText)) )
    {
      v23 = 0;
    }
    if ( (v8 & 1) != 0 )
    {
      v8 &= ~1u;
      if ( string )
        WindowsDeleteString(string);
    }
    if ( v23 )
      break;
    std::deque<std::shared_ptr<IUIElementSnapshot const>>::pop_back(&v26);
    if ( !v29 )
    {
      *(_QWORD *)a2 = 0LL;
      *((_QWORD *)a2 + 1) = 0LL;
      std::shared_ptr<IUIElementSnapshot const>::_Resetp<IUIElementSnapshot const>(a2);
      goto LABEL_29;
    }
  }
  v24 = (__int64 *)std::deque<std::shared_ptr<IUIElementSnapshot const>>::back(&v26);
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    a2,
    v24);
LABEL_29:
  std::deque<std::shared_ptr<IUIElementSnapshot const>>::_Tidy(&v26);
  operator delete((void *)v26);
  return a2;
}
