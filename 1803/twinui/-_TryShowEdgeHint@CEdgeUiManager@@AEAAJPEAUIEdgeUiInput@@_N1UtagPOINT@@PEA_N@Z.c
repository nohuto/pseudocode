/*
 * XREFs of ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x180011D2C
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180011930 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801823C0 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x180011538 (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180011E0C (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetHint@CEdgeUiInput@@UEAAJPEAPEAUIEdgeUiHint@@@Z @ 0x180012770 (-GetHint@CEdgeUiInput@@UEAAJPEAPEAUIEdgeUiHint@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18003C9FC (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18003CA30 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$GetAsInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAJ@Z @ 0x18017FF88 (--$GetAsInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z @ 0x180181250 (-GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_TryShowEdgeHint(
        IUnknown **this,
        struct IEdgeUiInput *a2,
        char a3,
        char a4,
        struct tagPOINT Point,
        struct IUnknown *a6)
{
  bool *v6; // r15
  bool v7; // si
  __int64 v10; // rax
  __int64 (__fastcall *v11)(CEdgeUiInput *__hidden, struct IEdgeUiHint **); // rax
  int Hint; // eax
  int v13; // eax
  __int64 v14; // r9
  bool v15; // bl
  unsigned __int32 v16; // ebx
  struct IUnknown *v17; // rcx
  struct IImmersiveApplication *v18; // rcx
  HWND v20; // rax
  HRESULT TargetApplicationFromPoint; // eax
  __int64 v22; // rdx
  struct IImmersiveApplication *v23; // rbx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  struct IUnknown *v27; // rbx
  int v28; // [rsp+20h] [rbp-60h]
  struct IUnknown *v29; // [rsp+30h] [rbp-50h] BYREF
  struct IImmersiveApplication *v30; // [rsp+38h] [rbp-48h] BYREF
  __int64 v31; // [rsp+40h] [rbp-40h] BYREF
  struct IPropertyStore *v32; // [rsp+48h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v34[8]; // [rsp+58h] [rbp-28h] BYREF
  __int128 v35; // [rsp+60h] [rbp-20h] BYREF
  int v36; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  int v38; // [rsp+C0h] [rbp+40h] BYREF
  int v39; // [rsp+C8h] [rbp+48h] BYREF

  LOBYTE(v39) = a4;
  v6 = (bool *)a6;
  v7 = 0;
  v30 = 0LL;
  LOBYTE(a6->__vftable) = 0;
  if ( a3 )
    goto LABEL_2;
  v20 = (HWND)(*(__int64 (__fastcall **)(struct IEdgeUiInput *))(*(_QWORD *)a2 + 24LL))(a2);
  ClientToScreen(v20, &Point);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  TargetApplicationFromPoint = IUnknown_QueryService(
                                 this[2],
                                 (const GUID *const)&SID_FullScreenManager,
                                 &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                                 &ppvOut);
  v16 = TargetApplicationFromPoint;
  if ( TargetApplicationFromPoint < 0 )
  {
    v22 = 619LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)TargetApplicationFromPoint,
      v28);
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v30);
  TargetApplicationFromPoint = CEdgeUiManager::GetTargetApplicationFromPoint(
                                 (CEdgeUiManager *)(this + 17),
                                 Point,
                                 1,
                                 &v30);
  v16 = TargetApplicationFromPoint;
  if ( TargetApplicationFromPoint != -2147023728 )
  {
    if ( TargetApplicationFromPoint < 0 )
    {
      v22 = 625LL;
      goto LABEL_21;
    }
    TargetApplicationFromPoint = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, int *))(*(_QWORD *)ppvOut + 64LL))(
                                   ppvOut,
                                   v30,
                                   &v39);
    v16 = TargetApplicationFromPoint;
    if ( TargetApplicationFromPoint < 0 )
    {
      v22 = 630LL;
      goto LABEL_21;
    }
    if ( v39 )
    {
      v32 = 0LL;
      v23 = v30;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      v24 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, struct IPropertyStore **))(*(_QWORD *)v23 + 48LL))(
              v23,
              0LL,
              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
              &v32);
      v16 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27C,
          (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
          (const char *)(unsigned int)v24,
          v28);
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        goto LABEL_30;
      }
      CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v34, v32);
      v36 = 11;
      v35 = PKEY_ImmersiveApplication_FullScreenSystemOverlayMode;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsInt32<_tagpropertykey>(v34, &v35, &v38) >= 0 && v38 == 1 )
      {
        v7 = 1;
        v25 = (*(__int64 (__fastcall **)(struct IEdgeUiInput *, struct IUnknown **))(*(_QWORD *)a2 + 32LL))(a2, &a6);
        v16 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x288,
            (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
            (const char *)(unsigned int)v25,
            v28);
          CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v34);
          goto LABEL_29;
        }
        v31 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        v31 = 0LL;
        if ( (int)CEdgeUiManager::_AcquireInvokerForComponent(
                    this,
                    dword_18047F2F8[(int)a6],
                    &GUID_dec04b18_357e_41d8_9b71_b991243bea34,
                    &v31) >= 0 )
          v7 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v31 + 24LL))(v31) == 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      }
      CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v34);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
LABEL_2:
  v10 = *(_QWORD *)a2;
  v29 = 0LL;
  v11 = *(__int64 (__fastcall **)(CEdgeUiInput *__hidden, struct IEdgeUiHint **))(v10 + 104);
  if ( v11 == CEdgeUiInput::GetHint )
    Hint = CEdgeUiInput::GetHint(a2, (struct IEdgeUiHint **)&v29);
  else
    Hint = v11(a2, (struct IEdgeUiHint **)&v29);
  if ( Hint < 0 )
  {
    v7 = 0;
LABEL_7:
    *v6 = v7;
    v16 = 0;
    goto LABEL_8;
  }
  v13 = SHIsSameObject(this[58], v29);
  v15 = v13 == 0;
  if ( this[58] && (!v7 || !v13) )
    CEdgeUiManager::_HideHint((CEdgeUiManager *)this);
  if ( !v7 || !v15 )
    goto LABEL_7;
  LOBYTE(v14) = 1;
  v26 = ((__int64 (__fastcall *)(struct IUnknown *, IUnknown *, struct IImmersiveApplication *, __int64))v29->__vftable[1].QueryInterface)(
          v29,
          this[2],
          v30,
          v14);
  v16 = v26;
  if ( v26 >= 0 )
  {
    v27 = v29;
    if ( this[58] != v29 )
    {
      a6 = v29;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&a6);
      a6 = this[58];
      this[58] = v27;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a6);
    }
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2AF,
    (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
    (const char *)(unsigned int)v26,
    v28);
LABEL_8:
  v17 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v17->Release)(v17);
  }
LABEL_10:
  v18 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return v16;
}
