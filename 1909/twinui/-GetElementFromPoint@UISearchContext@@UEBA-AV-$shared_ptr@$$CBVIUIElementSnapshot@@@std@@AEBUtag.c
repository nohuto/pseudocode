/*
 * XREFs of ?GetElementFromPoint@UISearchContext@@UEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@W4UISearchResultKind@@@Z @ 0x18023BC60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B0F68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??4?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180133CF4 (--4-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180155BDC (--4-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV01.c)
 *     ?_GetElementFromPoint@UISearchContext@@AEBA?AV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBUtagPOINT@@W4UISearchResultKind@@AEBV?$ComPtr@UIUIAutomationCacheRequest@@@34@@Z @ 0x18023BFEC (-_GetElementFromPoint@UISearchContext@@AEBA-AV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AE.c)
 *     ?_TryGetParentElement@UISearchContext@@AEBA?AV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V234@AEBV?$ComPtr@UIUIAutomationCacheRequest@@@34@@Z @ 0x18023C5A4 (-_TryGetParentElement@UISearchContext@@AEBA-AV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V2.c)
 *     ?back@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@XZ @ 0x18023C6BC (-back@-$deque@V-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIUIAutoma.c)
 *     ?pop_back@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18023C754 (-pop_back@-$deque@V-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIUIAu.c)
 *     ?push_back@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@Z @ 0x18023C7B0 (-push_back@-$deque@V-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIUIA.c)
 *     ?CreateUIElementSnapshot@@YA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV12@@Z @ 0x1802459B0 (-CreateUIElementSnapshot@@YA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBV-$ComPtr@UIUIAuto.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall UISearchContext::GetElementFromPoint(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v7; // r14
  _OWORD *v8; // rax
  __int64 v9; // rbx
  __int64 *ParentElement; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 *v13; // rax
  __int64 v14; // rbx
  __int64 v16; // [rsp+38h] [rbp-29h] BYREF
  __int128 v17; // [rsp+40h] [rbp-21h] BYREF
  __int64 v18; // [rsp+50h] [rbp-11h]
  __int64 v19; // [rsp+58h] [rbp-9h]
  __int64 v20; // [rsp+60h] [rbp-1h]
  __int64 v21; // [rsp+68h] [rbp+7h] BYREF
  __int64 v22; // [rsp+70h] [rbp+Fh] BYREF
  std::_Ref_count_base *v23[2]; // [rsp+78h] [rbp+17h] BYREF
  __int64 v24; // [rsp+88h] [rbp+27h] BYREF
  std::_Ref_count_base *v25; // [rsp+90h] [rbp+2Fh]
  __int64 v26; // [rsp+98h] [rbp+37h]
  __int128 *v27; // [rsp+C8h] [rbp+67h] BYREF

  v26 = -2LL;
  v7 = a1 + 24;
  UISearchContext::_GetElementFromPoint(a1, (unsigned int)&v22, a3, a4, a1 + 24);
  *(_OWORD *)v23 = 0LL;
  if ( !a4 )
  {
    v27 = &v17;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v8 = operator new(0x10uLL);
    if ( !v8 )
      std::_Xbad_alloc();
    *(_QWORD *)&v17 = v8;
    *v8 = 0LL;
    *(_QWORD *)v17 = &v17;
    v21 = v22;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
    UISearchContext::_TryGetParentElement(a1, &v27, &v21, v7);
    while ( 1 )
    {
      v9 = (__int64)v27;
      if ( !v27 )
        break;
      std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::push_back(&v17, &v27);
      v16 = v9;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
      ParentElement = (__int64 *)UISearchContext::_TryGetParentElement(a1, &v24, &v16, v7);
      Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem>::operator=(
        (__int64 *)&v27,
        ParentElement);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    while ( 1 )
    {
      v11 = v20;
      if ( !v20 )
        break;
      v12 = std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::back(&v17);
      v13 = (__int64 *)CreateUIElementSnapshot(&v24, v12, v23);
      std::shared_ptr<StringFeedbackEngineInternal>::operator=(v23, v13);
      if ( v25 )
        std::_Ref_count_base::_Decref(v25);
      std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::pop_back(&v17);
    }
    while ( v11 )
    {
      std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::pop_back(&v17);
      v11 = v20;
    }
    v14 = v18;
    while ( v14 )
    {
      --v14;
      if ( *(_QWORD *)(*((_QWORD *)&v17 + 1) + 8 * v14) )
        operator delete(*(void **)(*((_QWORD *)&v17 + 1) + 8 * v14));
    }
    if ( *((_QWORD *)&v17 + 1) )
      operator delete(*((void **)&v17 + 1));
    v18 = 0LL;
    *((_QWORD *)&v17 + 1) = 0LL;
    operator delete((void *)v17);
  }
  CreateUIElementSnapshot(a2, &v22, v23);
  if ( v23[1] )
    std::_Ref_count_base::_Decref(v23[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return a2;
}
