/*
 * XREFs of ?GetCalculatedTextFromUia@CaptureEngine@Feedback@Internal@Windows@@SAJV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@PEAPEAG@Z @ 0x180222630
 * Callers:
 *     ?CalculateChildWithSameString@CaptureEngine@Feedback@Internal@Windows@@SAJV?$ComPtr@UIUIAutomationTreeWalker@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomationCacheRequest@@@67@V?$ComPtr@UIUIAutomationElement@@@67@AEAV967@@Z @ 0x180222008 (-CalculateChildWithSameString@CaptureEngine@Feedback@Internal@Windows@@SAJV-$ComPtr@UIUIAutomati.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Internal::Feedback::CaptureEngine::GetCalculatedTextFromUia(__int64 *a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // rbx
  __int64 v8; // rbx
  int v9; // eax
  int v10; // eax
  int v11; // ebx
  VARIANTARG pvarg; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v14; // [rsp+80h] [rbp+40h] BYREF
  __int64 v15; // [rsp+88h] [rbp+48h] BYREF

  VariantInit(&pvarg);
  v4 = *a1;
  VariantClear(&pvarg);
  VariantInit(&pvarg);
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, VARIANTARG *))(*(_QWORD *)v4 + 96LL))(v4, 30043LL, &pvarg) >= 0 )
  {
    v14 = 0LL;
    if ( pvarg.iVal )
    {
      v6 = *a1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 136LL))(v6, 10002LL, &v14) >= 0
        && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 32LL))(v14, a2) >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        VariantClear(&pvarg);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
        return 0LL;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  if ( (*(int (__fastcall **)(__int64, __int64, VARIANTARG *))(*(_QWORD *)*a1 + 96LL))(*a1, 30040LL, &pvarg) < 0 )
    goto LABEL_15;
  v14 = 0LL;
  if ( !pvarg.iVal
    || (v8 = *a1,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14),
        (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 136LL))(v8, 10014LL, &v14) < 0) )
  {
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
LABEL_15:
    v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*a1 + 440LL))(*a1, a2);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD4,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
        (const char *)(unsigned int)v10);
      v5 = v11;
    }
    goto LABEL_17;
  }
  v15 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 56LL))(v14, &v15) < 0 )
  {
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    goto LABEL_14;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v15 + 96LL))(v15, 0xFFFFFFFFLL, a2);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xCB,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_13;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
LABEL_17:
  VariantClear(&pvarg);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return v5;
}
