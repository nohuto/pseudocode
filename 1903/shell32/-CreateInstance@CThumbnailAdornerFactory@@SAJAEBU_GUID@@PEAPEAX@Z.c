/*
 * XREFs of ?CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180020384
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x180003128 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800CA130 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::CreateInstance(const struct _GUID *a1, void **a2)
{
  unsigned int v3; // edi
  struct _GUID *v4; // rbx
  const struct _GUID *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  v3 = -2147024882;
  v4 = (struct _GUID *)DirectUI::HAllocAndZero((DirectUI *)0x30, (unsigned __int64)a2);
  if ( v4 )
  {
    *(_QWORD *)&v4->Data1 = &CThumbnailAdornerFactory::`vftable';
    `vector constructor iterator'(
      v4->Data4,
      8uLL,
      4uLL,
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
    *(_DWORD *)v4[2].Data4 = 1;
  }
  else
  {
    v4 = 0LL;
  }
  v6 = v4;
  if ( v4 )
    v3 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))&v4->Data1)(
           v4,
           &GUID_96d6d103_675d_4158_bd69_fd4021e1224b,
           a2);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  return v3;
}
