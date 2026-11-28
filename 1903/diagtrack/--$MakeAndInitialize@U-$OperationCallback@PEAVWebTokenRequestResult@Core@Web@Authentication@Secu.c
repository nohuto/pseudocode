/*
 * XREFs of ??$MakeAndInitialize@U?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@U1@$$V@Details@WRL@Microsoft@@YAJPEAPEAU?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@@Z @ 0x180013C8C
 * Callers:
 *     ??$AwaitOperationResult@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWebTokenRequestResult@23456@@@YAJAEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@2@@Z @ 0x180013AF4 (--$AwaitOperationResult@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWe.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DB74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@U?$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180013DA4 (--1-$MakeAllocator@U-$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@@.c)
 *     ?InternalRelease@?$ComPtr@U?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001491C (-InternalRelease@-$ComPtr@U-$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<OperationCallback<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,OperationCallback<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,>(
        _QWORD *a1)
{
  unsigned int v1; // edi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v5; // rcx
  _QWORD *v7; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  v4 = v3;
  if ( v3 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    *v3 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>::`vftable';
    *v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>>::`vftable';
    *((_DWORD *)v3 + 3) = 1;
    if ( v5 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 8LL))(v5);
    v8 = v4;
    *v4 = &OperationCallback<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>::`vftable';
    v7 = 0LL;
    v4[2] = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    if ( v4 )
      (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
    *a1 = v4;
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v8);
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<OperationCallback<Windows::Security::Credentials::WebAccountProvider *>>::~MakeAllocator<OperationCallback<Windows::Security::Credentials::WebAccountProvider *>>(&v7);
  return v1;
}
