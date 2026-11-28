/*
 * XREFs of ?GetResourceMapperData@Feedback@Internal@Windows@@YAJV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@56@@Z @ 0x180223E14
 * Callers:
 *     ?GetElementInfo@CaptureEngine@Feedback@Internal@Windows@@SAJV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@UtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@67@_N3@Z @ 0x180223240 (-GetElementInfo@CaptureEngine@Feedback@Internal@Windows@@SAJV-$ComPtr@UIUIAutomationElement@@@WR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?CreateCallback@EnumerateMappingResultsCallback@@SA?AV?$ComPtr@UIEnumerateMappingResultsCallBack@@@WRL@Microsoft@@V?$function@$$A6AXPEAG000@Z@wistd@@@Z @ 0x180222338 (-CreateCallback@EnumerateMappingResultsCallback@@SA-AV-$ComPtr@UIEnumerateMappingResultsCallBack.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Internal::Feedback::GetResourceMapperData(__int64 *a1, __int64 *a2)
{
  HRESULT v4; // eax
  volatile int *v5; // rdx
  unsigned int v6; // ebx
  __int64 v7; // r10
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  __int64 v10; // rbx
  _QWORD v12[16]; // [rsp+48h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  LPVOID ppv; // [rsp+E8h] [rbp+77h] BYREF
  __int64 v15; // [rsp+F0h] [rbp+7Fh] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(
         &GUID_3b2e0be3_3790_4e9d_bec4_91a532702e63,
         0LL,
         1u,
         &GUID_9b8c1a4f_6267_48c3_a31d_3b378516fac6,
         &ppv);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v7 = *a2;
    if ( *a2 )
    {
      v8 = *(_QWORD *)(v7 + 56);
      while ( v8 >= 0 )
      {
        if ( (_DWORD)v8 != 0x7FFFFFFF )
        {
          v9 = v8;
          v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 56), v8 + 1, v8);
          if ( v9 != v8 )
            continue;
        }
        goto LABEL_10;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v8 + 16), v5);
    }
LABEL_10:
    v12[0] = off_18045E4F0;
    v12[1] = v7;
    v12[13] = v12;
    EnumerateMappingResultsCallback::CreateCallback(&v15, (__int64)v12);
    v10 = v15;
    if ( v15 )
    {
      (*(void (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, *a1, v15);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      v6 = 0;
    }
    else
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AD,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
        (const char *)0x8007000ELL);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return v6;
}
