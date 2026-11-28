/*
 * XREFs of ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x18001B7DC
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x18001AFC0 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801DD770 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x18000D790 (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18001B6B0 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18003B1CC (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18003B204 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetAsInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAJ@Z @ 0x1801DC16C (--$GetAsInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z @ 0x1801DCB40 (-GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z.c)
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
  int v11; // eax
  __int64 v12; // r9
  bool v13; // bl
  unsigned __int32 v14; // ebx
  HWND v16; // rax
  HRESULT TargetApplicationFromPoint; // eax
  __int64 v18; // rdx
  struct IImmersiveApplication *v19; // rbx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  struct IUnknown *v23; // rbx
  int v24; // [rsp+20h] [rbp-60h]
  struct IImmersiveApplication *v25; // [rsp+30h] [rbp-50h] BYREF
  __int64 v26; // [rsp+38h] [rbp-48h] BYREF
  struct IPropertyStore *v27; // [rsp+40h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-38h] BYREF
  struct IUnknown *v29; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v30[8]; // [rsp+58h] [rbp-28h] BYREF
  __int128 v31; // [rsp+60h] [rbp-20h] BYREF
  int v32; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  int v34; // [rsp+C0h] [rbp+40h] BYREF
  int v35; // [rsp+C8h] [rbp+48h] BYREF

  LOBYTE(v35) = a4;
  v6 = (bool *)a6;
  v7 = 0;
  v25 = 0LL;
  LOBYTE(a6->__vftable) = 0;
  if ( !a3 )
  {
    v16 = (HWND)(*(__int64 (__fastcall **)(struct IEdgeUiInput *))(*(_QWORD *)a2 + 24LL))(a2);
    ClientToScreen(v16, &Point);
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    TargetApplicationFromPoint = IUnknown_QueryService(
                                   this[2],
                                   (const GUID *const)&SID_FullScreenManager,
                                   &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                                   &ppvOut);
    v14 = TargetApplicationFromPoint;
    if ( TargetApplicationFromPoint < 0 )
    {
      v18 = 629LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
        (const char *)(unsigned int)TargetApplicationFromPoint,
        v24);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      goto LABEL_7;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    TargetApplicationFromPoint = CEdgeUiManager::GetTargetApplicationFromPoint(
                                   (CEdgeUiManager *)(this + 17),
                                   Point,
                                   1,
                                   &v25);
    v14 = TargetApplicationFromPoint;
    if ( TargetApplicationFromPoint != -2147023728 )
    {
      if ( TargetApplicationFromPoint < 0 )
      {
        v18 = 635LL;
        goto LABEL_16;
      }
      TargetApplicationFromPoint = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, int *))(*(_QWORD *)ppvOut + 64LL))(
                                     ppvOut,
                                     v25,
                                     &v35);
      v14 = TargetApplicationFromPoint;
      if ( TargetApplicationFromPoint < 0 )
      {
        v18 = 640LL;
        goto LABEL_16;
      }
      if ( v35 )
      {
        v27 = 0LL;
        v19 = v25;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        v20 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, struct IPropertyStore **))(*(_QWORD *)v19 + 48LL))(
                v19,
                0LL,
                &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                &v27);
        v14 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x286,
            (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
            (const char *)(unsigned int)v20,
            v24);
LABEL_24:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          goto LABEL_25;
        }
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v30, v27);
        v32 = 11;
        v31 = PKEY_ImmersiveApplication_FullScreenSystemOverlayMode;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsInt32<_tagpropertykey>(v30, &v31, &v34) >= 0
          && v34 == 1 )
        {
          v7 = 1;
          v21 = (*(__int64 (__fastcall **)(struct IEdgeUiInput *, struct IUnknown **))(*(_QWORD *)a2 + 32LL))(a2, &a6);
          v14 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x292,
              (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
              (const char *)(unsigned int)v21,
              v24);
            CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v30);
            goto LABEL_24;
          }
          v26 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          v26 = 0LL;
          if ( (int)CEdgeUiManager::_AcquireInvokerForComponent(
                      (__int64)this,
                      dword_1804D5750[(int)a6],
                      &GUID_dec04b18_357e_41d8_9b71_b991243bea34,
                      &v26) >= 0 )
            v7 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v26 + 24LL))(v26) == 0;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        }
        CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v30);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  v10 = *(_QWORD *)a2;
  v29 = 0LL;
  if ( (*(int (__fastcall **)(struct IEdgeUiInput *, struct IUnknown **))(v10 + 104))(a2, &v29) < 0 )
  {
    v7 = 0;
  }
  else
  {
    v11 = SHIsSameObject(this[60], v29);
    v13 = v11 == 0;
    if ( this[60] && (!v7 || !v11) )
      CEdgeUiManager::_HideHint((CEdgeUiManager *)this);
    if ( v7 && v13 )
    {
      LOBYTE(v12) = 1;
      v22 = ((__int64 (__fastcall *)(struct IUnknown *, IUnknown *, struct IImmersiveApplication *, __int64))v29->__vftable[1].QueryInterface)(
              v29,
              this[2],
              v25,
              v12);
      v14 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B9,
          (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
          (const char *)(unsigned int)v22,
          v24);
        goto LABEL_6;
      }
      v23 = v29;
      if ( this[60] != v29 )
      {
        a6 = v29;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&a6);
        a6 = this[60];
        this[60] = v23;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
      }
    }
  }
  *v6 = v7;
  v14 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  return v14;
}
