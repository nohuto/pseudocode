/*
 * XREFs of ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180208020
 * Callers:
 *     SHGetLocalizedName @ 0x180209200 (SHGetLocalizedName.c)
 *     SHGetLocalizedNameAlloc @ 0x1802092B0 (SHGetLocalizedNameAlloc.c)
 *     SHRemoveLocalizedName @ 0x180209640 (SHRemoveLocalizedName.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromParsingName @ 0x18008F050 (SHCreateItemFromParsingName.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x1802070DC (BindCtx_CreateWithObjectParam_3.c)
 */

__int64 __fastcall _GetLocalizableItemFromPath(PCWSTR pszPath, const struct _GUID *a2, void **a3)
{
  int v5; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  pbc = 0LL;
  v5 = BindCtx_CreateWithObjectParam_3((__int64)pszPath, (__int64)a2, &pbc);
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    v5 = SHCreateItemFromParsingName(pszPath, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, GUID *, void **))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_LocalizableItem,
             &GUID_c87ab5db_90b6_45b2_bbb2_e33e5a62d4f3,
             a3);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pbc);
  return (unsigned int)v5;
}
