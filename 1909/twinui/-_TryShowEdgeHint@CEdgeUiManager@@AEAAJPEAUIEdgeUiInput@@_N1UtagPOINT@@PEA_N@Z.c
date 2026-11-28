/*
 * XREFs of ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x18000EB70
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x18000E610 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801F49C0 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x18000A020 (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000EA50 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800228E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x1800346C0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1800346F8 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$GetAsInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAJ@Z @ 0x1801F332C (--$GetAsInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z @ 0x1801F3DC0 (-GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z.c)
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
  int v10; // eax
  __int64 v11; // r9
  bool v12; // bl
  unsigned __int32 v13; // ebx
  HWND v15; // rax
  HRESULT TargetApplicationFromPoint; // eax
  __int64 v17; // rdx
  struct IImmersiveApplication *v18; // rbx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  struct IUnknown *v22; // rbx
  int v23; // [rsp+20h] [rbp-60h]
  struct IUnknown *v24; // [rsp+30h] [rbp-50h] BYREF
  struct IImmersiveApplication *v25; // [rsp+38h] [rbp-48h] BYREF
  __int64 v26; // [rsp+40h] [rbp-40h] BYREF
  struct IPropertyStore *v27; // [rsp+48h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v29[8]; // [rsp+58h] [rbp-28h] BYREF
  __int128 v30; // [rsp+60h] [rbp-20h] BYREF
  int v31; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  int v33; // [rsp+C0h] [rbp+40h] BYREF
  int v34; // [rsp+C8h] [rbp+48h] BYREF

  LOBYTE(v34) = a4;
  v6 = (bool *)a6;
  v7 = 0;
  v25 = 0LL;
  LOBYTE(a6->__vftable) = 0;
  if ( !a3 )
  {
    v15 = (HWND)(*(__int64 (__fastcall **)(struct IEdgeUiInput *))(*(_QWORD *)a2 + 24LL))(a2);
    ClientToScreen(v15, &Point);
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    TargetApplicationFromPoint = IUnknown_QueryService(
                                   this[2],
                                   (const GUID *const)&SID_FullScreenManager,
                                   &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                                   &ppvOut);
    v13 = TargetApplicationFromPoint;
    if ( TargetApplicationFromPoint < 0 )
    {
      v17 = 629LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
        (const char *)(unsigned int)TargetApplicationFromPoint,
        v23);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      goto LABEL_7;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
    TargetApplicationFromPoint = CEdgeUiManager::GetTargetApplicationFromPoint(
                                   (CEdgeUiManager *)(this + 17),
                                   Point,
                                   1,
                                   &v25);
    v13 = TargetApplicationFromPoint;
    if ( TargetApplicationFromPoint != -2147023728 )
    {
      if ( TargetApplicationFromPoint < 0 )
      {
        v17 = 635LL;
        goto LABEL_16;
      }
      TargetApplicationFromPoint = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, int *))(*(_QWORD *)ppvOut + 64LL))(
                                     ppvOut,
                                     v25,
                                     &v34);
      v13 = TargetApplicationFromPoint;
      if ( TargetApplicationFromPoint < 0 )
      {
        v17 = 640LL;
        goto LABEL_16;
      }
      if ( v34 )
      {
        v27 = 0LL;
        v18 = v25;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        v19 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, struct IPropertyStore **))(*(_QWORD *)v18 + 48LL))(
                v18,
                0LL,
                &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                &v27);
        v13 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x286,
            (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
            (const char *)(unsigned int)v19,
            v23);
LABEL_24:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          goto LABEL_25;
        }
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v29, v27);
        v31 = 11;
        v30 = PKEY_ImmersiveApplication_FullScreenSystemOverlayMode;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsInt32<_tagpropertykey>(v29, &v30, &v33) >= 0
          && v33 == 1 )
        {
          v7 = 1;
          v20 = (*(__int64 (__fastcall **)(struct IEdgeUiInput *, struct IUnknown **))(*(_QWORD *)a2 + 32LL))(a2, &a6);
          v13 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x292,
              (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
              (const char *)(unsigned int)v20,
              v23);
            CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v29);
            goto LABEL_24;
          }
          v26 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          v26 = 0LL;
          if ( (int)CEdgeUiManager::_AcquireInvokerForComponent(
                      (__int64)this,
                      dword_1804F2640[(int)a6],
                      &GUID_dec04b18_357e_41d8_9b71_b991243bea34,
                      &v26) >= 0 )
            v7 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v26 + 24LL))(v26) == 0;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        }
        CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
  if ( (*(int (__fastcall **)(struct IEdgeUiInput *, struct IUnknown **))(*(_QWORD *)a2 + 104LL))(a2, &v24) < 0 )
  {
    v7 = 0;
  }
  else
  {
    v10 = SHIsSameObject(this[60], v24);
    v12 = v10 == 0;
    if ( this[60] && (!v7 || !v10) )
      CEdgeUiManager::_HideHint((CEdgeUiManager *)this);
    if ( v7 && v12 )
    {
      LOBYTE(v11) = 1;
      v21 = ((__int64 (__fastcall *)(struct IUnknown *, IUnknown *, struct IImmersiveApplication *, __int64))v24->__vftable[1].QueryInterface)(
              v24,
              this[2],
              v25,
              v11);
      v13 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B9,
          (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
          (const char *)(unsigned int)v21,
          v23);
        goto LABEL_6;
      }
      v22 = v24;
      if ( this[60] != v24 )
      {
        a6 = v24;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&a6);
        a6 = this[60];
        this[60] = v22;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&a6);
      }
    }
  }
  *v6 = v7;
  v13 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
  return v13;
}
