/*
 * XREFs of ??$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProximityShareOperation@@AEAU_GUID@@$$QEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18045BCA8
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x18045CC14 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CProximityShareOperation@@QEAA@XZ @ 0x18045BDAC (--0CProximityShareOperation@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x18045C254 (-InternalRelease@-$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18045F4C8 (-RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProximityShareOperation,CProximityShareOperation,_GUID &,Windows::ApplicationModel::DataTransfer::IDataPackage *>(
        CProximityShareOperation **result,
        _GUID *<args_0>,
        IUnknown **<args_1>)
{
  char *v6; // rax
  int v7; // edi
  IUnknown *v8; // r8
  CProximityShareOperation *v9; // rax
  CProximityShareOperation *v10; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v12; // rtt
  Microsoft::WRL::ComPtr<CProximityShareOperation> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CProximityShareOperation> allocator; // [rsp+58h] [rbp+20h]

  *result = 0LL;
  v6 = (char *)operator new(0x50uLL, &std::nothrow);
  allocator.buffer_ = v6;
  if ( v6 )
  {
    CProximityShareOperation::CProximityShareOperation((CProximityShareOperation *)v6);
    v8 = *<args_1>;
    object.ptr_ = v9;
    v10 = v9;
    v7 = CProximityShareOperation::RuntimeClassInitialize(v9, <args_0>, v8);
    if ( v7 >= 0 )
    {
      if ( v10 )
      {
        rawValue = v10->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          v12 = rawValue;
          rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v10->refCount_, rawValue + 1, rawValue);
          if ( v12 == rawValue )
            goto LABEL_10;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
      }
LABEL_10:
      *result = v10;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
