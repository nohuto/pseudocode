/*
 * XREFs of ?TryGetElementFromPoint@CaptureEngine@@UEBA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBUtagPOINT@@@Z @ 0x18023A440
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180133CF4 (--4-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_ApplySingleItemFilter@CaptureEngine@@AEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@AEBV23@@Z @ 0x18023A628 (-_ApplySingleItemFilter@CaptureEngine@@AEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUta.c)
 *     ?CreateFeedbackItem@@YA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@5@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@@Z @ 0x18023EB5C (-CreateFeedbackItem@@YA-AV-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsof.c)
 *     ?CreateUIProcessSnapshot@@YA?AV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@KAEBUtagPOINT@@@Z @ 0x180243DA0 (-CreateUIProcessSnapshot@@YA-AV-$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@KAEBUtagPOINT@@@Z.c)
 *     ?TakeScreenshot@@YA?AUtagPOINT@@AEBU1@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHSTRING__@@@Z @ 0x180244CDC (-TakeScreenshot@@YA-AUtagPOINT@@AEBU1@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEA.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall CaptureEngine::TryGetElementFromPoint(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v6; // r15d
  bool v7; // zf
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(__int64, _BYTE *, __int64, __int64); // rax
  __int64 *v10; // rax
  const char *v11; // r9
  std::_Ref_count_base *v12; // rcx
  __int64 v13; // rax
  __int64 *v14; // rax
  __int64 v15; // rsi
  unsigned int v16; // eax
  int v17; // eax
  _QWORD *result; // rax
  __int128 v19; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v20[8]; // [rsp+48h] [rbp-40h] BYREF
  std::_Ref_count_base *v21; // [rsp+50h] [rbp-38h]
  _BYTE v22[8]; // [rsp+58h] [rbp-30h] BYREF
  std::_Ref_count_base *v23; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v25; // [rsp+90h] [rbp+8h] BYREF
  _QWORD *v26; // [rsp+98h] [rbp+10h]

  v26 = a2;
  try
  {
    v19 = 0LL;
    v6 = a1 + 8;
    v7 = *(_DWORD *)(a1 + 24) == 2;
    v8 = *(_QWORD *)(a1 + 8);
    v9 = *(__int64 (__fastcall **)(__int64, _BYTE *, __int64, __int64))(*(_QWORD *)v8 + 16LL);
    if ( v7 )
    {
      v10 = (__int64 *)v9(v8, v20, a3, 1LL);
      std::shared_ptr<StringFeedbackEngineInternal>::operator=(&v19, v10);
      v12 = v21;
    }
    else
    {
      v13 = v9(v8, v22, a3, 0LL);
      v14 = (__int64 *)CaptureEngine::_ApplySingleItemFilter(a1, v20, a3, v13);
      std::shared_ptr<StringFeedbackEngineInternal>::operator=(&v19, v14);
      if ( v21 )
        std::_Ref_count_base::_Decref(v21);
      v12 = v23;
    }
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    v15 = v19;
    if ( (_QWORD)v19 )
    {
      v25 = TakeScreenshot(a3, *(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16));
      v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
      v17 = CreateUIProcessSnapshot(v22, v16, &v25);
      CreateFeedbackItem((_DWORD)a2, v17, (unsigned int)&v19, v6, *(_DWORD *)(a1 + 24));
      if ( v23 )
        std::_Ref_count_base::_Decref(v23);
      if ( *((_QWORD *)&v19 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v19 + 1));
      result = a2;
    }
    else
    {
      *a2 = 0LL;
      if ( *((_QWORD *)&v19 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v19 + 1));
      result = a2;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x47,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      v11);
    *v26 = 0LL;
    return v26;
  }
  return result;
}
