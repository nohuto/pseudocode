/*
 * XREFs of ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z @ 0x180261D24
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x1800A587C (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800851C8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x180179FBC (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 */

void __fastcall CIconListControl::_AddToolTipToList(HDPA *this, struct IUnknown *a2, struct IPropertyStore *a3)
{
  struct IPropertyDescriptionVtbl *lpVtbl; // rax
  void *v7; // [rsp+30h] [rbp-50h] BYREF
  struct IUnknown *v8; // [rsp+38h] [rbp-48h] BYREF
  __int64 v9; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v11[24]; // [rsp+60h] [rbp-20h] BYREF

  lpVtbl = (struct IPropertyDescriptionVtbl *)a2->lpVtbl;
  v7 = 0LL;
  v9 = 0LL;
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
         &v9) >= 0 )
  {
    v8 = 0LL;
    if ( (*(int (__fastcall **)(__int64, const unsigned __int16 *, GUID *, struct IUnknown **))(*(_QWORD *)v9 + 192LL))(
           v9,
           L"System.RelatedProperty.Tooltip",
           &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
           &v8) < 0 )
      ATL::AtlComPtrAssign(&v8, a2);
    ((void (__fastcall *)(struct IUnknown *, _BYTE *))v8->lpVtbl[1].QueryInterface)(v8, v11);
    memset(&pvar, 0, sizeof(pvar));
    if ( ((int (__fastcall *)(struct IPropertyStore *, _BYTE *, PROPVARIANT *))a3->lpVtbl->GetValue)(a3, v11, &pvar) >= 0 )
      ((void (__fastcall *)(struct IUnknown *, PROPVARIANT *, __int64, void **))v8->lpVtbl[7].AddRef)(
        v8,
        &pvar,
        1LL,
        &v7);
    PropVariantClear(&pvar);
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v8);
  }
  CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(this + 44, v7, 0LL);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
}
