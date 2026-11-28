/*
 * XREFs of ??$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProximityShareOperation@@AEAU_GUID@@$$QEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18045B368
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x18045C304 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801141DC (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CProximityShareOperation@@QEAA@XZ @ 0x18045B47C (--0CProximityShareOperation@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x18045B924 (-InternalRelease@-$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18045EBB8 (-RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProximityShareOperation,CProximityShareOperation,_GUID &,Windows::ApplicationModel::DataTransfer::IDataPackage *>(
        CProximityShareOperation **a1,
        const struct _GUID *a2,
        struct IUnknown **a3)
{
  CProximityShareOperation *v6; // rax
  int v7; // edi
  CProximityShareOperation *v8; // rax
  struct IUnknown *v9; // r8
  CProximityShareOperation *v10; // rbx
  volatile int *v11; // rdx
  signed __int64 v12; // rax
  signed __int64 v13; // rtt
  CProximityShareOperation *v15; // [rsp+40h] [rbp+8h] BYREF
  CProximityShareOperation *v16; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v6 = (CProximityShareOperation *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v6;
  if ( v6 )
  {
    v8 = CProximityShareOperation::CProximityShareOperation(v6);
    v9 = *a3;
    v15 = v8;
    v10 = v8;
    v7 = CProximityShareOperation::RuntimeClassInitialize(v8, a2, v9);
    if ( v7 >= 0 )
    {
      if ( v10 )
      {
        v12 = *((_QWORD *)v10 + 5);
        while ( v12 >= 0 )
        {
          if ( (_DWORD)v12 != 0x7FFFFFFF )
          {
            v13 = v12;
            v12 = _InterlockedCompareExchange64((volatile signed __int64 *)v10 + 5, v12 + 1, v12);
            if ( v13 != v12 )
              continue;
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
          (Microsoft::WRL::Details *)(2 * v12 + 16),
          v11);
      }
LABEL_11:
      *a1 = v10;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease(&v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
