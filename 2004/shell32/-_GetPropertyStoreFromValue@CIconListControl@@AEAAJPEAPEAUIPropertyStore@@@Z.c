/*
 * XREFs of ?_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x18000E7A0
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18000E484 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18000E898 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CIconListControl::_GetPropertyStoreFromValue(struct IUnknown **this, struct IPropertyStore **a2)
{
  HRESULT PropVariant; // ebx
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-28h] BYREF

  *a2 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  PropVariant = IUnknown_GetPropVariant(this[46], &pvar);
  if ( PropVariant >= 0 )
  {
    PropVariant = -2147467259;
    if ( pvar.vt == 65 )
    {
      ppv = 0LL;
      PropVariant = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
      if ( PropVariant >= 0 )
      {
        PropVariant = (*(__int64 (__fastcall **)(void *, BYTE *, _QWORD))(*(_QWORD *)ppv + 32LL))(
                        ppv,
                        pvar.bstrblobVal.pData,
                        pvar.ulVal);
        if ( PropVariant >= 0 )
          PropVariant = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv)(
                          ppv,
                          &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                          a2);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&ppv);
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)PropVariant;
}
