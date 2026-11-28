/*
 * XREFs of ?TraverseUIATree@CaptureEngine@Feedback@Internal@Windows@@SAJV?$ComPtr@UIUIAutomationTreeWalker@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomationCacheRequest@@@67@V?$ComPtr@UIUIAutomationElement@@@67@UtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@67@@Z @ 0x180224268
 * Callers:
 *     ?GetElementFromPoint@CaptureEngine@Feedback@Internal@Windows@@QEAAJUtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180222DC0 (-GetElementFromPoint@CaptureEngine@Feedback@Internal@Windows@@QEAAJUtagPOINT@@AEAV-$ComPtr@VStri.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620BC (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18006AED0 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18021D76C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStringFeedbackItem@Feedback@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18021DC20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStr_ea_18021DC20.c)
 *     ??4?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180221C3C (--4-$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@.c)
 *     ?CalculateChildWithSameString@CaptureEngine@Feedback@Internal@Windows@@SAJV?$ComPtr@UIUIAutomationTreeWalker@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomationCacheRequest@@@67@V?$ComPtr@UIUIAutomationElement@@@67@AEAV967@@Z @ 0x180222008 (-CalculateChildWithSameString@CaptureEngine@Feedback@Internal@Windows@@SAJV-$ComPtr@UIUIAutomati.c)
 *     ?GetElementInfo@CaptureEngine@Feedback@Internal@Windows@@SAJV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@UtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@67@_N3@Z @ 0x180223240 (-GetElementInfo@CaptureEngine@Feedback@Internal@Windows@@SAJV-$ComPtr@UIUIAutomationElement@@@WR.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18022422C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x1802255CC (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsD.c)
 *     ?AppendChild@StringFeedbackItem@Feedback@Internal@Windows@@QEAAJPEAV1234@@Z @ 0x180228CE4 (-AppendChild@StringFeedbackItem@Feedback@Internal@Windows@@QEAAJPEAV1234@@Z.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Windows::Internal::Feedback::CaptureEngine::TraverseUIATree(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        void *a4,
        __int64 *a5)
{
  Windows::Internal::Feedback::StringFeedbackItem *v10; // rax
  int ElementInfo; // r12d
  __int64 v12; // rcx
  HSTRING v13; // rcx
  Windows::Internal::Feedback::StringFeedbackItem *v14; // rdi
  struct Windows::Internal::Feedback::StringFeedbackItem *v15; // rcx
  HRESULT v16; // eax
  __int64 v17; // rcx
  struct Windows::Internal::Feedback::StringFeedbackItem *v18; // rbx
  HRESULT v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rsi
  __int64 v22; // rdi
  HSTRING *v23; // rsi
  unsigned __int32 v24; // eax
  HRESULT v25; // eax
  HSTRING v26; // r14
  HRESULT v27; // eax
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rsi
  HRESULT v31; // eax
  const char *v32; // [rsp+30h] [rbp-59h]
  __int64 v33; // [rsp+38h] [rbp-51h] BYREF
  HSTRING string; // [rsp+40h] [rbp-49h] BYREF
  __int64 v35; // [rsp+48h] [rbp-41h] BYREF
  HSTRING string2; // [rsp+50h] [rbp-39h] BYREF
  Windows::Internal::Feedback::StringFeedbackItem *v37; // [rsp+58h] [rbp-31h] BYREF
  HSTRING newString; // [rsp+60h] [rbp-29h] BYREF
  Windows::Internal::Feedback::StringFeedbackItem *v39; // [rsp+68h] [rbp-21h] BYREF
  struct Windows::Internal::Feedback::StringFeedbackItem *v40; // [rsp+70h] [rbp-19h] BYREF
  __int64 v41; // [rsp+78h] [rbp-11h] BYREF
  HSTRING v42; // [rsp+80h] [rbp-9h] BYREF
  INT32 result; // [rsp+88h] [rbp-1h] BYREF
  __int64 v44[9]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  v44[1] = -2LL;
  if ( !*a1 || !*a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
    return 87LL;
  }
  v10 = (Windows::Internal::Feedback::StringFeedbackItem *)*a3;
  if ( *a3 )
  {
    v37 = 0LL;
    v40 = 0LL;
    v44[0] = 0LL;
    string2 = 0LL;
    string = 0LL;
    v33 = 0LL;
    v35 = 0LL;
    v39 = v10;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v39);
    v12 = *a2;
    v41 = v12;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    v13 = (HSTRING)*a1;
    newString = v13;
    if ( v13 )
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 8LL))(v13);
    ElementInfo = Windows::Internal::Feedback::CaptureEngine::CalculateChildWithSameString(
                    (__int64 *)&newString,
                    &v41,
                    (__int64 *)&v39,
                    (__int64 *)&v37);
    if ( ElementInfo < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        337LL,
        (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
        (const char *)(unsigned int)ElementInfo,
        (int)"Error on getting UIA children with same values.",
        v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      if ( string )
        WindowsDeleteString(string);
      if ( string2 )
        WindowsDeleteString(string2);
      goto LABEL_15;
    }
    v14 = v37;
    v39 = v37;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v39);
    ElementInfo = Windows::Internal::Feedback::CaptureEngine::GetElementInfo((__int64 *)&v39, a4, (__int64 *)&v40, 1, 1);
    if ( ElementInfo < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        339LL,
        (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
        (const char *)(unsigned int)ElementInfo,
        (int)"Error on getting UIA Metadata.",
        v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      if ( string )
        WindowsDeleteString(string);
      if ( string2 )
        WindowsDeleteString(string2);
      goto LABEL_21;
    }
    if ( ElementInfo == 1 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      if ( string )
        WindowsDeleteString(string);
      if ( string2 )
        WindowsDeleteString(string2);
      if ( v40 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release((__int64)v40);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      ElementInfo = 1;
      goto LABEL_121;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedbackItem>::operator=(v44, (volatile int *)&v40);
    v16 = WindowsCreateString(L"/", 1u, &string2);
    ElementInfo = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15E,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      if ( string )
        WindowsDeleteString(string);
      if ( string2 )
        WindowsDeleteString(string2);
      v17 = v44[0];
      if ( v44[0] )
LABEL_37:
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release(v17);
LABEL_21:
      v15 = v40;
      if ( !v40 )
      {
LABEL_15:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
        goto LABEL_121;
      }
LABEL_22:
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release((__int64)v15);
      goto LABEL_15;
    }
    v18 = v40;
    v19 = WindowsDuplicateString(*((HSTRING *)v40 + 15), &string);
    ElementInfo = v19;
    if ( v19 >= 0 )
    {
      v21 = *a1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      ElementInfo = (*(__int64 (__fastcall **)(__int64, Windows::Internal::Feedback::StringFeedbackItem *, __int64, __int64 *))(*(_QWORD *)v21 + 72LL))(
                      v21,
                      v14,
                      *a2,
                      &v33);
      if ( ElementInfo >= 0 )
      {
        v22 = v44[0];
        while ( 1 )
        {
          if ( !v33 )
            goto LABEL_91;
          v39 = 0LL;
          newString = 0LL;
          v42 = 0LL;
          v41 = v33;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v41);
          ElementInfo = Windows::Internal::Feedback::CaptureEngine::GetElementInfo(&v41, a4, (__int64 *)&v39, 0, 0);
          if ( ElementInfo < 0 )
            break;
          v23 = (HSTRING *)v39;
          if ( *((_DWORD *)v39 + 28) != *((_DWORD *)v18 + 28) )
          {
            if ( newString )
              WindowsDeleteString(newString);
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release((__int64)v23);
LABEL_91:
            v30 = *a5;
            *a5 = (__int64)v18;
            wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
              (HSTRING *)(v22 + 128),
              0LL);
            v31 = WindowsConcatString(string2, string, (HSTRING *)(v22 + 128));
            ElementInfo = v31;
            if ( v31 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
              if ( string )
                WindowsDeleteString(string);
              if ( string2 )
                WindowsDeleteString(string2);
              if ( v22 )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release(v22);
              if ( v30 )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release(v30);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
              ElementInfo = 0;
              goto LABEL_121;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x190,
              (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
              (const char *)(unsigned int)v31);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
            if ( string )
              WindowsDeleteString(string);
            if ( string2 )
              WindowsDeleteString(string2);
            if ( v22 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release(v22);
            if ( v30 )
            {
              v15 = (struct Windows::Internal::Feedback::StringFeedbackItem *)v30;
              goto LABEL_22;
            }
            goto LABEL_15;
          }
          if ( !WindowsGetStringLen(*(HSTRING *)(v22 + 80)) )
          {
            result = 0;
            v24 = WindowsCompareStringOrdinal(v23[10], *(HSTRING *)(v22 + 80), &result);
            wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              373LL,
              (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
              (const char *)v24,
              (int)"Could not compare clickedOnItem->Culture and its parentItem->Culture",
              v32);
            if ( result )
            {
              wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
                (HSTRING *)(v22 + 80),
                0LL);
              v25 = WindowsDuplicateString(v23[10], (HSTRING *)(v22 + 80));
              ElementInfo = v25;
              if ( v25 < 0 )
              {
                v29 = 377LL;
                goto LABEL_66;
              }
            }
          }
          v25 = WindowsConcatString(v23[15], string2, &newString);
          ElementInfo = v25;
          if ( v25 < 0 )
          {
            v29 = 381LL;
LABEL_66:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v29,
              (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
              (const char *)(unsigned int)v25);
LABEL_67:
            if ( newString )
              WindowsDeleteString(newString);
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release((__int64)v23);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
            if ( string )
              WindowsDeleteString(string);
            if ( string2 )
              WindowsDeleteString(string2);
            v20 = v22;
            goto LABEL_45;
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::swap(
            &string,
            &v42);
          string = 0LL;
          v26 = v42;
          v27 = WindowsConcatString(newString, v42, &string);
          ElementInfo = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x180,
              (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
              (const char *)(unsigned int)v27);
LABEL_84:
            if ( v26 )
              WindowsDeleteString(v26);
            goto LABEL_67;
          }
          ElementInfo = Windows::Internal::Feedback::StringFeedbackItem::AppendChild(
                          (Windows::Internal::Feedback::StringFeedbackItem *)v23,
                          v18);
          if ( ElementInfo < 0 )
          {
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              386LL,
              (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
              (const char *)(unsigned int)ElementInfo,
              (int)"Could not append StringFeedbackItem child.",
              v32);
            goto LABEL_84;
          }
          Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedbackItem>::operator=(
            (__int64 *)&v40,
            (volatile int *)&v39);
          v28 = *a1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
          ElementInfo = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v28 + 72LL))(
                          v28,
                          v33,
                          *a2,
                          &v35);
          if ( ElementInfo < 0 )
          {
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              391LL,
              (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
              (const char *)(unsigned int)ElementInfo,
              (int)"Could not get element's parent.",
              v32);
            if ( v26 )
              WindowsDeleteString(v26);
            if ( newString )
              WindowsDeleteString(newString);
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release((__int64)v23);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
            if ( string )
              WindowsDeleteString(string);
            if ( string2 )
              WindowsDeleteString(string2);
            v17 = v22;
            goto LABEL_37;
          }
          Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&v33, &v35);
          if ( v26 )
            WindowsDeleteString(v26);
          if ( newString )
            WindowsDeleteString(newString);
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release((__int64)v23);
          v18 = v40;
        }
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          361LL,
          (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
          (const char *)(unsigned int)ElementInfo,
          (int)"Could not get UIA info.",
          v32);
        if ( newString )
          WindowsDeleteString(newString);
        if ( v39 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release((__int64)v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        if ( string )
          WindowsDeleteString(string);
        if ( string2 )
          WindowsDeleteString(string2);
        if ( v22 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release(v22);
        if ( !v18 )
          goto LABEL_15;
        goto LABEL_46;
      }
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        353LL,
        (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
        (const char *)(unsigned int)ElementInfo,
        (int)"Could not get element's parent.",
        v32);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15F,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
        (const char *)(unsigned int)v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    if ( string )
      WindowsDeleteString(string);
    if ( string2 )
      WindowsDeleteString(string2);
    v20 = v44[0];
    if ( v44[0] )
LABEL_45:
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release(v20);
LABEL_46:
    v15 = v18;
    goto LABEL_22;
  }
  ElementInfo = 87;
LABEL_121:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return (unsigned int)ElementInfo;
}
