/*
 * XREFs of ?ShowForApp@EdgeUiHint@@UEAAJPEAUIUnknown@@PEAUIImmersiveApplication@@_N@Z @ 0x180237770
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180228628 (-IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall EdgeUiHint::ShowForApp(
        EdgeUiHint *this,
        IUnknown *punkSite,
        IImmersiveApplication *app,
        bool useDismissTimer)
{
  int v5; // ebx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>_vtbl *v6; // rcx
  HWND__ **p_m_hwnd; // r14
  IImmersiveApplication_vtbl *v10; // rax
  HRESULT v11; // eax
  int v12; // r8d
  int v13; // ecx
  int v14; // ebx
  int v15; // esi
  LANGID ThreadUILanguage; // ax
  int v17; // eax
  int ptr; // ecx
  int v19; // ecx
  int v20; // ecx
  int left; // ecx
  int top; // edx
  int right; // ecx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>_vtbl *WindowInBand; // rax
  const char *v25; // r9
  Geometry::CRect layoutArea; // [rsp+70h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v5 = 0;
  v6 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>::IEdgeUiHint::IUnknown::__vftable;
  if ( v6 )
  {
    if ( IsWindowVisible((HWND)v6) )
    {
LABEL_29:
      if ( useDismissTimer )
        *(_QWORD *)&this->gap20 = SetTimer(
                                    (HWND)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>::IEdgeUiHint::IUnknown::__vftable,
                                    1uLL,
                                    0x1388u,
                                    0LL);
      return (unsigned int)v5;
    }
LABEL_24:
    v5 = DwmpBeginTransitionRequest(4LL);
    if ( v5 >= 0 )
      v5 = DwmpTransitionWindow(
             this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>::IEdgeUiHint::IUnknown::__vftable,
             1048601LL);
    ShowWindow(
      (HWND)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>::IEdgeUiHint::IUnknown::__vftable,
      8);
    UpdateWindow((HWND)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>::IEdgeUiHint::IUnknown::__vftable);
    if ( v5 < 0 )
    {
      SendMessageW(
        (HWND)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>::IEdgeUiHint::IUnknown::__vftable,
        0x32Au,
        4uLL,
        4LL);
      v5 = 0;
    }
    else
    {
      DwmpEndTransitionRequest(4LL);
    }
    goto LABEL_29;
  }
  p_m_hwnd = &this->m_hwnd;
  IUnknown_GetScaleFactor(punkSite, (DEVICE_SCALE_FACTOR *)&this->m_hwnd);
  v10 = app->__vftable;
  layoutArea = 0LL;
  v11 = v10->GetRect(app, &layoutArea);
  v5 = v11;
  if ( v11 >= 0 )
  {
    v12 = 16 * *(_DWORD *)p_m_hwnd;
    v13 = 80 * *(_DWORD *)p_m_hwnd;
    if ( (unsigned int)(LODWORD(this->_spunkSite.ptr_) - 2) > 1 )
    {
      v15 = v13 / 100;
      v14 = v12 / 100;
    }
    else
    {
      v14 = v13 / 100;
      v15 = v12 / 100;
    }
    ThreadUILanguage = GetThreadUILanguage();
    v17 = IsBiDiLocale(ThreadUILanguage);
    ptr = (int)this->_spunkSite.ptr_;
    if ( ptr )
    {
      v19 = ptr - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          if ( v20 != 1 )
          {
            v5 = -2147418113;
            wil::details::in1diag3::Return_Hr(retaddr, 0xE8u, "shell\\twinui\\edgeui\\lib\\edgeuihint.cpp", -2147418113);
            return (unsigned int)v5;
          }
          left = layoutArea.left + (layoutArea.right - layoutArea.left - v14) / 2;
          top = layoutArea.bottom - v15;
        }
        else
        {
          top = layoutArea.top;
          left = layoutArea.left + (layoutArea.right - layoutArea.left - v14) / 2;
        }
        goto LABEL_21;
      }
      if ( !v17 )
      {
        right = layoutArea.right;
LABEL_19:
        left = right - v14;
        goto LABEL_20;
      }
    }
    else if ( v17 )
    {
      right = layoutArea.right - layoutArea.left;
      goto LABEL_19;
    }
    left = layoutArea.left;
LABEL_20:
    top = layoutArea.top + (layoutArea.bottom - layoutArea.top - v15) / 2;
LABEL_21:
    WindowInBand = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>_vtbl *)CreateWindowInBand(134742144LL, L"EdgeUiInputHintWndClass", 0LL, 0x80000000LL, left, top, v14, v15, 0LL, 0LL, &LInf, &this[-1].m_hintDestroyTimerId, 7);
    this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>::IEdgeUiHint::IUnknown::__vftable = WindowInBand;
    if ( !WindowInBand )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0xBFu,
               "shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
               v25);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x75u, "shell\\twinui\\edgeui\\lib\\edgeuihint.cpp", v11);
  return (unsigned int)v5;
}
