/*
 * XREFs of _lambda_2f15affd39f66111682e2276fe284857_::operator() @ 0x1801764EC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_93d9b0591a2e70ae86d79af6e72b4ecb___::Run @ 0x180177430 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_93d9b0591a2e70ae86d79af6e72b4ecb___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_2f15affd39f66111682e2276fe284857_::operator()(
        __int64 a1,
        IUnknown *a2,
        __int64 a3,
        __int64 a4)
{
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v7 = IUnknown_QueryService(
         a2,
         &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
         &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20,
         &ppvOut);
  v8 = v7;
  if ( v7 < 0
    || (v7 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a4, a3),
        v8 = v7,
        v7 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x70,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v8;
}
