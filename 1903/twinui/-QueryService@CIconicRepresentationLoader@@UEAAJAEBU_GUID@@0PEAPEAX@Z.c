/*
 * XREFs of ?QueryService@CIconicRepresentationLoader@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18000F450
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconicRepresentationLoader::QueryService(
        CIconicRepresentationLoader *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppv)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  *ppv = 0LL;
  v4 = -2147467262;
  v5 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_ISplashScreenIconicBitmap.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_ISplashScreenIconicBitmap.Data1 )
    v5 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_ISplashScreenIconicBitmap.Data4;
  if ( !v5 )
    return this[-1].QueryInterface((CIconicRepresentationLoader *)((char *)this - 32), riid, ppv);
  return v4;
}
