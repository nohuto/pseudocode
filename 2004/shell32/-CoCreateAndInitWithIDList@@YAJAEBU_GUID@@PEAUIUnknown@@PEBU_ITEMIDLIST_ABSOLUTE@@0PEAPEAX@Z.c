/*
 * XREFs of ?CoCreateAndInitWithIDList@@YAJAEBU_GUID@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAX@Z @ 0x1801C8798
 * Callers:
 *     ?Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C7500 (-Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E43C0 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CoCreateAndInitWithIDList(
        const struct _GUID *a1,
        struct IUnknown *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT Instance; // ebx
  struct IUnknown *v8; // [rsp+30h] [rbp-18h] BYREF

  *a5 = 0LL;
  Instance = CoCreateInstance(&CLSID_CDBurnFolder, 0LL, 3u, &GUID_00000000_0000_0000_c000_000000000046, (LPVOID *)&v8);
  if ( Instance >= 0 )
  {
    Instance = IUnknown_SetIDList(v8, a3);
    if ( Instance >= 0 )
      Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))v8->lpVtbl->QueryInterface)(
                   v8,
                   &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66,
                   a5);
    ((void (__fastcall *)(struct IUnknown *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)Instance;
}
