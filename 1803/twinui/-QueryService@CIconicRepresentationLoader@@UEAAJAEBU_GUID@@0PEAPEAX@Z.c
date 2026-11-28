/*
 * XREFs of ?QueryService@CIconicRepresentationLoader@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180018E30
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveWindowMessageNotification@@UIImmersiveIconicBitmap@@UIImmersiveBackstackNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180018F50 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180018F50.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconicRepresentationLoader::QueryService(
        CIconicRepresentationLoader *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax
  char *v6; // rcx
  __int64 (__fastcall *v7)(char *, const struct _GUID *, void **); // rax

  *a4 = 0LL;
  v4 = -2147467262;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ISplashScreenIconicBitmap.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ISplashScreenIconicBitmap.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ISplashScreenIconicBitmap.Data4;
  if ( !v5 )
  {
    v6 = (char *)this - 32;
    v7 = **(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v6;
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveWindowMessageNotification,IImmersiveIconicBitmap,IImmersiveBackstackNotification>::QueryInterface )
      return (unsigned int)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveWindowMessageNotification,IImmersiveIconicBitmap,IImmersiveBackstackNotification>::QueryInterface(
                             v6,
                             a3,
                             a4);
    else
      return (unsigned int)v7(v6, a3, a4);
  }
  return v4;
}
