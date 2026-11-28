/*
 * XREFs of _lambda_7c83b8b0adf332f0638f7dc09ca2c5d6_::operator() @ 0x18005FCC4
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_7c83b8b0adf332f0638f7dc09ca2c5d6__&___ptr64_::Run @ 0x18005FFC0 (wil--details--functor_wrapper_void__lambda_7c83b8b0adf332f0638f7dc09ca2c5d6__-___ptr64_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180043A48 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_7c83b8b0adf332f0638f7dc09ca2c5d6_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  IUnknown *v3; // rbx
  __int64 *v4; // rax
  _QWORD *v5; // rax
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v1 = *a1;
  v10 = 0LL;
  v3 = *(IUnknown **)(v1 + 32);
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPlmPackageServicing>>(&v10);
  if ( IUnknown_QueryService(
         v3,
         &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
         &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
         (void **)v4) >= 0 )
  {
    v5 = (_QWORD *)a1[1];
    v9 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v10 + 128LL))(v10, *v5, &v9);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        825LL,
        (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
        (const char *)(unsigned int)v6);
    if ( v9 )
    {
      **(_DWORD **)a1[2] = 0;
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)a1[3] + 240LL))(*(_QWORD *)a1[3], 2LL);
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
}
