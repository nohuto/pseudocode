/*
 * XREFs of ?_DoWebAuth@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIWebAuthenticationBrokerStatics@Web@Authentication@Security@Windows@@PEAUIUriRuntimeClass@Foundation@8@1W4WebAuthenticationOptions@5678@@Z @ 0x18014D144
 * Callers:
 *     ?DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG22W4WebAuthenticationOptions@Web@Authentication@Security@7@_N@Z @ 0x18014CB98 (-DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClass.c)
 * Callees:
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18014D3A0 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVWebAuthenticationResult@Web@Authenti.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::_DoWebAuth(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  int v9; // ebx
  _DWORD *v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD v15[4]; // [rsp+30h] [rbp-20h] BYREF
  UINT32 length; // [rsp+70h] [rbp+20h] BYREF
  __int64 v17; // [rsp+78h] [rbp+28h] BYREF

  v15[1] = -2LL;
  v15[2] = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v15[0] = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD *))(*(_QWORD *)a2 + 48LL))(
         a2,
         a5,
         a3,
         a4,
         v15);
  if ( v9 >= 0 )
    v9 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::WebAuthenticationResult *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::Web::WebAuthenticationResult *>>(v15[0]);
  v10 = (_DWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 8) = 2;
  if ( v9 >= 0 )
  {
    v17 = 0LL;
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v15[0] + 64LL))(v15[0], &v17);
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 56LL))(v17, a1 + 8);
      if ( *v10 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 64LL))(v17, a1 + 12);
        v9 = -2147023673;
        if ( *v10 != 1 )
          v9 = -2147467259;
      }
      else
      {
        v11 = v17;
        WindowsDeleteString(*(HSTRING *)a1);
        *(_QWORD *)a1 = 0LL;
        v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 48LL))(v11, a1);
        WindowsGetStringRawBuffer(*(HSTRING *)a1, &length);
      }
    }
    v12 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  v13 = v15[0];
  if ( v15[0] )
  {
    v15[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  return (unsigned int)v9;
}
