/*
 * XREFs of ?_GetLocationDescriptionForItem@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CB228
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1804CABB0 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteOpenSearchDescription::_GetLocationDescriptionForItem(
        CExecuteOpenSearchDescription *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT v6; // ebx
  void *v7; // rcx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  lpVtbl = a2->lpVtbl;
  pv = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv);
  if ( v6 >= 0 )
  {
    ppv = 0LL;
    v6 = CoCreateInstance(&CLSID_OpenSearchLocationCreator, 0LL, 1u, &GUID_08687bd9_c16d_4592_ae76_56c852cab45c, &ppv);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, LPVOID, GUID *, void **))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             pv,
             &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
             a4);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v7 = pv;
  pv = 0LL;
  CoTaskMemFree(v7);
  return (unsigned int)v6;
}
