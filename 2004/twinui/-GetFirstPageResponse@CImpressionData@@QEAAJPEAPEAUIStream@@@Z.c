/*
 * XREFs of ?GetFirstPageResponse@CImpressionData@@QEAAJPEAPEAUIStream@@@Z @ 0x1801A99EC
 * Callers:
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x180189E80 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008B318 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImpressionData::GetFirstPageResponse(CImpressionData *this, struct IStream **a2)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockShared((PSRWLOCK)this + 2);
  v6 = v2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 48);
  *a2 = (struct IStream *)*((_QWORD *)this + 48);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
  return 0LL;
}
