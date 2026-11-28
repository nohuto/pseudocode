/*
 * XREFs of ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@@012@AEBU_GUID@@$$QEA$$T@Z @ 0x180437814
 * Callers:
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x18043A50C (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802483AC (--1-$MakeAllocator@V-$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??0DummyUnknown@details@wil@@QEAA@XZ @ 0x180437AA0 (--0DummyUnknown@details@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ @ 0x1804396A0 (-InternalRelease@-$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,std::nullptr_t>(
        __int64 *a1,
        void *a2,
        __int64 *a3)
{
  unsigned int v5; // edi
  void *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  ((void (*)(void))Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease)();
  v5 = 0;
  *a1 = 0LL;
  v6 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v6;
  if ( v6 )
  {
    v7 = wil::details::DummyUnknown::DummyUnknown((wil::details::DummyUnknown *)v6);
    v8 = *a3;
    v10 = v7;
    *(GUID *)(v7 + 24) = GUID_NULL;
    *(_QWORD *)(v7 + 40) = v8;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 20));
    *a1 = v7;
    Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(&v10);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>>(&v11);
    return (unsigned int)-2147024882;
  }
  return v5;
}
