/*
 * XREFs of ?QueryService@CIconicRepresentationLoader@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18001D970
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveWindowMessageNotification@@UIImmersiveIconicBitmap@@UIImmersiveBackstackNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057320 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180057320.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconicRepresentationLoader::QueryService(
        CIconicRepresentationLoader *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppv)
{
  unsigned int v4; // r10d
  __int64 v5; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveWindowMessageNotification,IImmersiveIconicBitmap,IImmersiveBackstackNotification> *v6; // rcx
  HRESULT (__fastcall *QueryInterface)(IObjectWithSite *, const _GUID *const, void **); // rax

  *ppv = 0LL;
  v4 = -2147467262;
  v5 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_ISplashScreenIconicBitmap.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_ISplashScreenIconicBitmap.Data1 )
    v5 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_ISplashScreenIconicBitmap.Data4;
  if ( !v5 )
  {
    v6 = (CIconicRepresentationLoader *)((char *)this - 32);
    QueryInterface = v6->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveWindowMessageNotification,IImmersiveIconicBitmap,IImmersiveBackstackNotification>::QueryInterface )
      return (unsigned int)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveWindowMessageNotification,IImmersiveIconicBitmap,IImmersiveBackstackNotification>::QueryInterface(
                             v6,
                             riid,
                             ppv);
    else
      return (unsigned int)QueryInterface(v6, riid, ppv);
  }
  return v4;
}
