/*
 * XREFs of _lambda_1d41258724ff8467c495a1679752c9f2_::operator() @ 0x18034497C
 * Callers:
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_1d41258724ff8467c495a1679752c9f2____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x18034D060 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncLambda__lambda_1d41258724ff846.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x1804349AC (-TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_1d41258724ff8467c495a1679752c9f2_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IUnknown *v8; // [rsp+50h] [rbp+18h] BYREF

  v4 = *a1;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  (*(void (__fastcall **)(__int64, GUID *, struct IUnknown **))(*(_QWORD *)v4 + 32LL))(
    v4,
    &GUID_00000000_0000_0000_c000_000000000046,
    &v8);
  v5 = CScreenShooter::TakeWindowScreenshotBlocking(v8, (const unsigned __int16 *)a1[1], (HWND)a1[2]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  if ( v5 >= 0 )
  {
    *(_BYTE *)(a2 + 16) = 1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x335,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
}
