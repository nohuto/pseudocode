/*
 * XREFs of ?GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18036A7B4
 * Callers:
 *     ?Eject@CElevatableDiscImageMount@@UEAAJPEAUIShellItem@@K@Z @ 0x180369B90 (-Eject@CElevatableDiscImageMount@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z @ 0x18036A098 (-GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z.c)
 *     ?GetState@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18036A610 (-GetState@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z @ 0x18036AAD4 (-MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetTypeFromExtension@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18036A70C (-GetTypeFromExtension@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 */

__int64 __fastcall GetTypeFromItem(struct IShellItem *a1, enum DISC_IMAGE_TYPE_FLAGS *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int TypeFromExtension; // ebx
  __int64 v5; // rbx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v8 = 0LL;
  TypeFromExtension = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                        a1,
                        &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                        &v8);
  if ( TypeFromExtension >= 0 )
  {
    pv = 0LL;
    v5 = v8;
    CoTaskMemFree(0LL);
    TypeFromExtension = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v5 + 136LL))(
                          v5,
                          &PKEY_FileExtension,
                          &pv);
    if ( TypeFromExtension >= 0 )
      TypeFromExtension = GetTypeFromExtension((const unsigned __int16 *)pv, a2);
    CoTaskMemFree(pv);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  return (unsigned int)TypeFromExtension;
}
