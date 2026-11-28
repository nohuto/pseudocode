/*
 * XREFs of ?CalculateChildWithSameString@CaptureEngine@Feedback@Internal@Windows@@SAJV?$ComPtr@UIUIAutomationTreeWalker@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomationCacheRequest@@@67@V?$ComPtr@UIUIAutomationElement@@@67@AEAV967@@Z @ 0x180222008
 * Callers:
 *     ?TraverseUIATree@CaptureEngine@Feedback@Internal@Windows@@SAJV?$ComPtr@UIUIAutomationTreeWalker@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomationCacheRequest@@@67@V?$ComPtr@UIUIAutomationElement@@@67@UtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@67@@Z @ 0x180224268 (-TraverseUIATree@CaptureEngine@Feedback@Internal@Windows@@SAJV-$ComPtr@UIUIAutomationTreeWalker@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620BC (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18012EF20 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     ?GetCalculatedTextFromUia@CaptureEngine@Feedback@Internal@Windows@@SAJV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@PEAPEAG@Z @ 0x180222630 (-GetCalculatedTextFromUia@CaptureEngine@Feedback@Internal@Windows@@SAJV-$ComPtr@UIUIAutomationEl.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Windows::Internal::Feedback::CaptureEngine::CalculateChildWithSameString(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  int CalculatedTextFromUia; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  char v11; // di
  OLECHAR *v12; // rcx
  OLECHAR *v13; // rax
  BSTR v14; // rdx
  int v15; // r10d
  int v16; // r8d
  __int64 v17; // rbx
  __int64 v18; // rbx
  BSTR v20; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+48h] [rbp-28h] BYREF
  __int64 v24; // [rsp+50h] [rbp-20h] BYREF
  __int64 v25[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v25[1] = -2LL;
  v21 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  v20 = 0LL;
  bstrString = 0LL;
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(a4, a3);
  v25[0] = *a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v25);
  CalculatedTextFromUia = Windows::Internal::Feedback::CaptureEngine::GetCalculatedTextFromUia(v25, &bstrString);
  v9 = CalculatedTextFromUia;
  if ( CalculatedTextFromUia < 0 )
  {
    v10 = 229LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)(unsigned int)CalculatedTextFromUia);
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v20 )
      SysFreeString(v20);
    goto LABEL_34;
  }
  CalculatedTextFromUia = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)*a1 + 80LL))(
                            *a1,
                            *a3,
                            *a2,
                            &v21);
  v9 = CalculatedTextFromUia;
  if ( CalculatedTextFromUia < 0 )
  {
    v10 = 231LL;
    goto LABEL_5;
  }
LABEL_9:
  if ( v21 )
  {
    v11 = 0;
    while ( 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &v20,
        0LL);
      v25[0] = v21;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v25);
      CalculatedTextFromUia = Windows::Internal::Feedback::CaptureEngine::GetCalculatedTextFromUia(v25, &v20);
      v9 = CalculatedTextFromUia;
      if ( CalculatedTextFromUia < 0 )
      {
        v10 = 236LL;
        goto LABEL_5;
      }
      v12 = v20;
      if ( v20 )
      {
        v13 = bstrString;
        v14 = bstrString;
        do
        {
          v15 = *(unsigned __int16 *)((char *)v14 + (char *)v20 - (char *)bstrString);
          v16 = (unsigned __int16)*v14 - v15;
          if ( v16 )
            break;
          ++v14;
        }
        while ( v15 );
        if ( !v16 )
        {
          if ( v11 )
          {
            v11 = 0;
LABEL_22:
            if ( !v11 )
              goto LABEL_29;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a4);
            Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(a4, &v23);
            v18 = *a1;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
            CalculatedTextFromUia = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v18 + 80LL))(
                                      v18,
                                      *a4,
                                      *a2,
                                      &v21);
            v9 = CalculatedTextFromUia;
            if ( CalculatedTextFromUia < 0 )
            {
              v10 = 269LL;
              goto LABEL_5;
            }
            goto LABEL_9;
          }
          v11 = 1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&v23, &v21);
        }
      }
      v17 = *a1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      CalculatedTextFromUia = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v17 + 96LL))(
                                v17,
                                v21,
                                *a2,
                                &v24);
      v9 = CalculatedTextFromUia;
      if ( CalculatedTextFromUia < 0 )
      {
        v10 = 257LL;
        goto LABEL_5;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&v21, &v24);
      if ( !v21 )
      {
        v12 = v20;
        v13 = bstrString;
        goto LABEL_22;
      }
    }
  }
  v12 = v20;
  v13 = bstrString;
LABEL_29:
  if ( v13 )
  {
    SysFreeString(v13);
    v12 = v20;
  }
  if ( v12 )
    SysFreeString(v12);
  v9 = 0;
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return v9;
}
