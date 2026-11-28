/*
 * XREFs of ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z @ 0x1802EF620
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18000E484 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AB168 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x1801E3E20 (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CIconListControl::_AddToolTipToList(HDPA *this, struct IUnknown *a2, struct IPropertyStore *a3)
{
  void *v6; // [rsp+30h] [rbp-50h] BYREF
  struct IUnknown *v7; // [rsp+38h] [rbp-48h] BYREF
  __int64 v8; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v10[24]; // [rsp+60h] [rbp-20h] BYREF

  v6 = 0LL;
  v8 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
         &v8) >= 0 )
  {
    v7 = 0LL;
    if ( (*(int (__fastcall **)(__int64, const unsigned __int16 *, GUID *, struct IUnknown **))(*(_QWORD *)v8 + 192LL))(
           v8,
           L"System.RelatedProperty.Tooltip",
           &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
           &v7) < 0 )
      ATL::AtlComPtrAssign(&v7, a2);
    ((void (__fastcall *)(struct IUnknown *, _BYTE *))v7->lpVtbl[1].QueryInterface)(v7, v10);
    memset(&pvar, 0, sizeof(pvar));
    if ( ((int (__fastcall *)(struct IPropertyStore *, _BYTE *, PROPVARIANT *))a3->lpVtbl->GetValue)(a3, v10, &pvar) >= 0 )
      ((void (__fastcall *)(struct IUnknown *, PROPVARIANT *, __int64, void **))v7->lpVtbl[7].AddRef)(
        v7,
        &pvar,
        1LL,
        &v6);
    PropVariantClear(&pvar);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v7);
  }
  CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(this + 44, v6, 0LL);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
}
