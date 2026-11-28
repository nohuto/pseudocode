/*
 * XREFs of ?GetElementFromPoint@CaptureEngine@Feedback@Internal@Windows@@QEAAJUtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180222DC0
 * Callers:
 *     ?_ProcessClickEvent@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJAEBUtagPOINT@@@Z @ 0x18021F4C0 (-_ProcessClickEvent@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJAEBUtagPOINT@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18021D76C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?GetWindowTopLeftPointFromPoint@CaptureEngine@Feedback@Internal@Windows@@SAJUtagPOINT@@AEAU5@@Z @ 0x180223FAC (-GetWindowTopLeftPointFromPoint@CaptureEngine@Feedback@Internal@Windows@@SAJUtagPOINT@@AEAU5@@Z.c)
 *     ?RegisterResourceMetadataProperty@CaptureEngine@Feedback@Internal@Windows@@CAJXZ @ 0x180224108 (-RegisterResourceMetadataProperty@CaptureEngine@Feedback@Internal@Windows@@CAJXZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18022422C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?TraverseUIATree@CaptureEngine@Feedback@Internal@Windows@@SAJV?$ComPtr@UIUIAutomationTreeWalker@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomationCacheRequest@@@67@V?$ComPtr@UIUIAutomationElement@@@67@UtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@67@@Z @ 0x180224268 (-TraverseUIATree@CaptureEngine@Feedback@Internal@Windows@@SAJV-$ComPtr@UIUIAutomationTreeWalker@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::Feedback::CaptureEngine::GetElementFromPoint(
        __int64 *a1,
        struct tagPOINT a2,
        __int64 a3)
{
  __int64 v6; // rdi
  int WindowTopLeftPointFromPoint; // eax
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rdi
  const char *v11; // rax
  __int64 v12; // rdx
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  int v23; // eax
  unsigned int v24; // eax
  __int64 v25; // rdi
  const char *v27; // [rsp+28h] [rbp-38h]
  const char *v28; // [rsp+28h] [rbp-38h]
  const char *v29; // [rsp+28h] [rbp-38h]
  const char *v30; // [rsp+28h] [rbp-38h]
  const char *v31; // [rsp+28h] [rbp-38h]
  const char *v32; // [rsp+28h] [rbp-38h]
  const char *v33; // [rsp+28h] [rbp-38h]
  const char *v34; // [rsp+28h] [rbp-38h]
  const char *v35; // [rsp+28h] [rbp-38h]
  const char *v36; // [rsp+28h] [rbp-38h]
  __int64 v37; // [rsp+30h] [rbp-30h] BYREF
  __int64 v38; // [rsp+38h] [rbp-28h] BYREF
  __int64 v39; // [rsp+40h] [rbp-20h] BYREF
  __int64 v40; // [rsp+48h] [rbp-18h] BYREF
  struct tagPOINT v41; // [rsp+50h] [rbp-10h] BYREF
  __int64 v42; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v44; // [rsp+90h] [rbp+30h] BYREF
  __int64 v45; // [rsp+A8h] [rbp+48h] BYREF

  v42 = -2LL;
  v37 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v6 = *a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  WindowTopLeftPointFromPoint = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 128LL))(v6, &v37);
  v8 = WindowTopLeftPointFromPoint;
  if ( WindowTopLeftPointFromPoint < 0 )
  {
    v9 = 287LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)(unsigned int)WindowTopLeftPointFromPoint);
    goto LABEL_22;
  }
  v10 = *a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 160LL))(v10, &v44);
  if ( v8 < 0 )
  {
    v11 = "Could not create Cache Request.";
    v12 = 290LL;
LABEL_19:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)(unsigned int)v8,
      (int)v11,
      v27);
    goto LABEL_22;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v44 + 24LL))(v44, 30001LL);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    291LL,
    (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
    (const char *)v13,
    (int)"Could not add BoundingRectanglePropertyCacheRequest.",
    v27);
  v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v44 + 24LL))(v44, 30015LL);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    292LL,
    (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
    (const char *)v14,
    (int)"Could not add CulturePropertyCacheRequest.",
    v28);
  v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v44 + 24LL))(v44, 30005LL);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    293LL,
    (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
    (const char *)v15,
    (int)"Could not add NamePropertyCacheRequest.",
    v29);
  v16 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v44 + 24LL))(v44, 30040LL);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    294LL,
    (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
    (const char *)v16,
    (int)"Could not add IsTextPatternAvailableProperty.",
    v30);
  v17 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v44 + 32LL))(v44, 10014LL);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    295LL,
    (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
    (const char *)v17,
    (int)"Could not add TextPatternCacheRequest.",
    v31);
  v18 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v44 + 24LL))(v44, 30043LL);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    296LL,
    (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
    (const char *)v18,
    (int)"Could not add IsValuePatternAvailableProperty.",
    v32);
  v19 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v44 + 32LL))(v44, 10002LL);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    297LL,
    (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
    (const char *)v19,
    (int)"Could not add ValuePatternCacheRequest.",
    v33);
  v20 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v44 + 24LL))(v44, 30002LL);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    298LL,
    (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
    (const char *)v20,
    (int)"Could not add ProcessIdPropertyCacheRequest.",
    v34);
  v21 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v44 + 24LL))(v44, 30011LL);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    299LL,
    (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
    (const char *)v21,
    (int)"Could not add AutomationIdPropertyCacheRequest.",
    v35);
  v22 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v44 + 24LL))(v44, 30020LL);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    300LL,
    (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
    (const char *)v22,
    (int)"Could not add NativeWindowHandlePropertyCacheRequest.",
    v36);
  v23 = Windows::Internal::Feedback::CaptureEngine::RegisterResourceMetadataProperty();
  if ( v23 >= 0 )
  {
    v24 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v44 + 24LL))(
            v44,
            (unsigned int)Windows::Internal::Feedback::CaptureEngine::s_ResourceMetadataPropertyId);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      303LL,
      (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)v24,
      (int)"Could not add ResourceMetadataPropertyCacheRequest.",
      v27);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x12D,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)(unsigned int)v23);
  }
  v25 = *a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  v8 = (*(__int64 (__fastcall **)(__int64, struct tagPOINT, __int64, __int64 *))(*(_QWORD *)v25 + 88LL))(
         v25,
         a2,
         v44,
         &v45);
  if ( v8 < 0 )
  {
    v11 = "Could not get element from Point.";
    v12 = 306LL;
    goto LABEL_19;
  }
  WindowTopLeftPointFromPoint = Windows::Internal::Feedback::CaptureEngine::GetWindowTopLeftPointFromPoint(a2, &v41);
  v8 = WindowTopLeftPointFromPoint;
  if ( WindowTopLeftPointFromPoint < 0 )
  {
    v9 = 308LL;
    goto LABEL_12;
  }
  v38 = v45;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v38);
  v39 = v44;
  if ( v44 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 8LL))(v44);
  v40 = v37;
  if ( v37 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37);
  v8 = Windows::Internal::Feedback::CaptureEngine::TraverseUIATree(
         (unsigned int)&v40,
         (unsigned int)&v39,
         (unsigned int)&v38,
         v41.x,
         a3);
  if ( v8 < 0 )
  {
    v11 = "Could not traverse UIA tree.";
    v12 = 310LL;
    goto LABEL_19;
  }
  if ( v8 != 1 )
    v8 = 0;
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  return (unsigned int)v8;
}
