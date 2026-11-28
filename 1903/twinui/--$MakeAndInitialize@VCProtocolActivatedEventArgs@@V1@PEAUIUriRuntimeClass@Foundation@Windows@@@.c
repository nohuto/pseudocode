/*
 * XREFs of ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@$$QEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18011BF28
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8851cf4622720583d7dc264105a93f48___::Run @ 0x18011DED0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8851cf4622720583d7dc264105a93f48___--Run.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CProtocolActivatedEventArgs@@QEAA@XZ @ 0x18011C318 (--0CProtocolActivatedEventArgs@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@QEAAXPEAVCProtocolActivatedEventArgs@@@Z @ 0x18011C97C (-Attach@-$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@QEAAXPEAVCProtocolActivatedEventA.c)
 *     ?InternalRelease@?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18011D248 (-InternalRelease@-$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180422CC8 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Window.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,CProtocolActivatedEventArgs,Windows::Foundation::IUriRuntimeClass *>(
        CProtocolActivatedEventArgs **result,
        Windows::Foundation::IUriRuntimeClass **<args_0>)
{
  char *v4; // rax
  int v5; // edi
  CProtocolActivatedEventArgs *v6; // rax
  Windows::Foundation::IUriRuntimeClass *v7; // rdx
  CProtocolActivatedEventArgs *ptr; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v10; // rtt
  Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CProtocolActivatedEventArgs> allocator; // [rsp+40h] [rbp+18h]

  *result = 0LL;
  v4 = (char *)operator new(0x140uLL, &std::nothrow);
  allocator.buffer_ = v4;
  if ( v4 )
  {
    CProtocolActivatedEventArgs::CProtocolActivatedEventArgs((CProtocolActivatedEventArgs *)v4);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::Attach(&object, v6);
    v7 = *<args_0>;
    ptr = object.ptr_;
    v5 = CProtocolActivatedEventArgs::RuntimeClassInitialize(object.ptr_, v7);
    if ( v5 >= 0 )
    {
      if ( ptr )
      {
        rawValue = ptr->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          v10 = rawValue;
          rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr->refCount_, rawValue + 1, rawValue);
          if ( v10 == rawValue )
            goto LABEL_10;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_10:
        ptr = object.ptr_;
      }
      *result = ptr;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
