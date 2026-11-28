/*
 * XREFs of wistd::__function::__func__lambda_2491d1b35770b3c6a28e1dccdfc954be__void___cdecl(int_const_&)_::operator() @ 0x18001BE70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CreateAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___ @ 0x18001C064 (CreateAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___.c)
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001C0E4 (--$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCal.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_2491d1b35770b3c6a28e1dccdfc954be__void___cdecl_int_const____::operator()(
        __int64 a1,
        _DWORD *a2)
{
  bool v2; // zf
  int v3; // eax
  int v4; // eax
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-10h] BYREF
  bool v9; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v11; // [rsp+40h] [rbp+10h] BYREF
  void *v12; // [rsp+48h] [rbp+18h] BYREF

  v2 = *a2 == 0;
  v8 = *(_QWORD *)(a1 + 8);
  v9 = !v2;
  v12 = 0LL;
  v3 = Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>(
         (Microsoft::WRL::AgileRef *)(*(_QWORD *)(v8 + 64) + 48LL),
         &v12);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
      (const char *)(unsigned int)v3,
      v8);
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  CreateAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686_(&v11, &v8);
  if ( !v11 )
  {
    v6 = 2147942414LL;
    v7 = 80LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
      (const char *)v6,
      v8);
    goto LABEL_4;
  }
  v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v12 + 24LL))(v12);
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 81LL;
    goto LABEL_9;
  }
LABEL_4:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
}
