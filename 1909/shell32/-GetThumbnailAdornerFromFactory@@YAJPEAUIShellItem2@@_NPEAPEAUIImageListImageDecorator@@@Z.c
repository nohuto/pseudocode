/*
 * XREFs of ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18001CF58
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18001CED4 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListIma.c)
 *     SHELL32_GetThumbnailAdornerFromFactory @ 0x18027AAC0 (SHELL32_GetThumbnailAdornerFromFactory.c)
 * Callees:
 *     ?CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180014C50 (-CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x18008687C (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x180088D20 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetThumbnailAdornerFromFactory(
        struct IShellItem2 *a1,
        unsigned __int8 a2,
        struct IImageListImageDecorator **a3)
{
  const struct _GUID *v6; // rcx
  int Instance; // ebx
  int v9; // [rsp+30h] [rbp-38h] BYREF
  struct IUnknown *v10; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  Instance = CachedSTAObject_QueryInterface(
               g_tlsThumbnailAdornerFactory,
               &v9,
               &GUID_96d6d103_675d_4158_bd69_fd4021e1224b,
               (void **)&v10);
  if ( Instance == 1 )
  {
    Instance = CThumbnailAdornerFactory::CreateInstance(v6, (void **)&v10);
    if ( Instance < 0 )
      goto LABEL_4;
    if ( v9 )
      CachedSTAObject_SetObject(g_tlsThumbnailAdornerFactory, v10);
  }
  if ( Instance >= 0 )
    Instance = ((__int64 (__fastcall *)(struct IUnknown *, struct IShellItem2 *, _QWORD, struct IImageListImageDecorator **))v10->lpVtbl[1].QueryInterface)(
                 v10,
                 a1,
                 a2,
                 a3);
LABEL_4:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)Instance;
}
