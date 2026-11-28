/*
 * XREFs of ?QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801A2B50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18006FEB0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBU_GUID@@0@Z @ 0x1800A9D14 (--8@YA_NAEBU_GUID@@0@Z.c)
 */

__int64 __fastcall CSourceViewSizePreference::QueryService(
        CSourceViewSizePreference *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const GUID *v7; // rcx
  __int64 v8; // r8
  IUnknown **v9; // rax
  unsigned __int32 Service; // ebx
  __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v12[1] = -2LL;
  if ( operator==(a2, (const GUID *)&SID_LaunchSourceViewSizePreference)
    || operator==(v7, (const GUID *)&SID_LaunchSourceAppUserModelId) )
  {
    return (**(unsigned int (__fastcall ***)(__int64, const struct _GUID *, void **))(v8 - 40))(v8 - 40, a3, a4);
  }
  else
  {
    v9 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64 *)(v8 - 40), v12);
    Service = IUnknown_QueryService(*v9, a2, a3, a4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  }
  return Service;
}
