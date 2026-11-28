/*
 * XREFs of ?GetNamedPropertyStoreFromPropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x180354CCC
 * Callers:
 *     ?GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180354DC4 (-GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z @ 0x1800FD26C (-IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetNamedPropertyStoreFromPropVariant(
        const struct tagPROPVARIANT *a1,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT v5; // ebx
  struct IUnknown *v6; // rcx
  struct IUnknown *v8; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( a1->vt == 66 && a1->hVal.QuadPart )
  {
    v8 = 0LL;
    v5 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, (void **)&v8);
    if ( v5 >= 0 )
    {
      v5 = IUnknown_LoadFromStream(a1->pStream, v8);
      if ( v5 >= 0 )
        v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))v8->lpVtbl->QueryInterface)(
               v8,
               &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               a3);
      IStream_Reset(a1->pStream);
    }
    v6 = v8;
    if ( v8 )
    {
      v8 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v6->lpVtbl->Release)(v6);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
