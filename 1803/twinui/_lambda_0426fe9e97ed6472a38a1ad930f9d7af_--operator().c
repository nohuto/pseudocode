/*
 * XREFs of _lambda_0426fe9e97ed6472a38a1ad930f9d7af_::operator() @ 0x1802E3E18
 * Callers:
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_0426fe9e97ed6472a38a1ad930f9d7af____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1802EB8E0 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncLambda__lambda_0426fe9e97ed647.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x1803E9A68 (-TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_0426fe9e97ed6472a38a1ad930f9d7af_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IUnknown *v8; // [rsp+50h] [rbp+18h] BYREF

  v4 = *a1;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v8);
  (*(void (__fastcall **)(__int64, GUID *, struct IUnknown **))(*(_QWORD *)v4 + 32LL))(
    v4,
    &GUID_00000000_0000_0000_c000_000000000046,
    &v8);
  v5 = CScreenShooter::TakeWindowScreenshotBlocking(v8, (const unsigned __int16 *)a1[1], (HWND)a1[2]);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v8);
  if ( v5 >= 0 )
  {
    *(_BYTE *)(a2 + 16) = 1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      772LL,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
}
