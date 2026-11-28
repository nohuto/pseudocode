/*
 * XREFs of wil::details::functor_wrapper_void__lambda_52bce8925ccea742fbe0348a94967b2d__&___ptr64_::Run @ 0x180014220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_52bce8925ccea742fbe0348a94967b2d______ptr64_::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rax
  int v3; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(*(_QWORD *)v1 + 32LL),
         &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
         &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
         &ppvOut) >= 0 )
  {
    v2 = *(_QWORD **)(v1 + 8);
    v7 = 0;
    v3 = (*(__int64 (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)ppvOut + 128LL))(ppvOut, *v2, &v7);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x367,
        (unsigned int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
        (const char *)(unsigned int)v3,
        v5);
    if ( v7 )
    {
      ***(_DWORD ***)(v1 + 16) = 0;
      (*(void (__fastcall **)(_QWORD, __int64))(***(_QWORD ***)(v1 + 24) + 240LL))(**(_QWORD **)(v1 + 24), 2LL);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return 0LL;
}
