/*
 * XREFs of ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800C7590
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18003ED28 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z @ 0x1800B6AA4 (-SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z.c)
 *     _lambda_5fd9787cb544596a06bd31d302a17624_::operator() @ 0x180127A88 (_lambda_5fd9787cb544596a06bd31d302a17624_--operator().c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180431008 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x1800410BC (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800ADD58 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@.c)
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x1800B1EA0 (-GridToPhysicalPosition@IconLayoutEngine@@AEAA-BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z.c)
 *     ?DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C5B04 (-DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetIconsFromDataModel@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEAUIconGridItem@@_K@Z @ 0x180582A70 (-GetIconsFromDataModel@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEAUIconGridItem@.c)
 *     ?GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXAEBUIconGridItem@@@Z @ 0x180582B44 (-GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXAE.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall IconLayoutEngine::UpdateView(
        IconLayoutEngine *this,
        struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // r12
  struct IconGridItem *v6; // rdi
  int v7; // eax
  unsigned int v8; // esi
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  int v11; // eax
  struct IconGridItem *v12; // r15
  struct IconGridItem *v13; // r12
  struct IBindCtx *v14; // rdx
  int v15; // eax
  char v16; // bl
  void *v17; // rcx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, LPVOID, int *); // rsi
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rsi
  __int64 (__fastcall *v23)(__int64, _QWORD, _QWORD, GUID *, int *); // rbx
  void *v24; // rcx
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // rdx
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  void *v31; // rcx
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity *v32; // rcx
  int v33; // [rsp+20h] [rbp-59h]
  bool v34[8]; // [rsp+30h] [rbp-49h] BYREF
  LPVOID *p_pv; // [rsp+38h] [rbp-41h]
  struct _ITEMIDLIST_RELATIVE *v36; // [rsp+40h] [rbp-39h] BYREF
  char v37; // [rsp+48h] [rbp-31h]
  __int64 v38; // [rsp+50h] [rbp-29h] BYREF
  int v39; // [rsp+58h] [rbp-21h]
  int v40[2]; // [rsp+60h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-11h] BYREF
  __int64 v42; // [rsp+70h] [rbp-9h] BYREF
  unsigned int v43; // [rsp+78h] [rbp-1h] BYREF
  int v44; // [rsp+80h] [rbp+7h] BYREF
  struct IconGridItem *v45; // [rsp+88h] [rbp+Fh] BYREF
  tagPOINTF v46; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( !*(_QWORD *)this || !*((_QWORD *)this + 1) )
  {
    v4 = -2147019873;
    v26 = 323LL;
    goto LABEL_59;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), &v44);
  if ( v4 < 0 )
  {
    v26 = 326LL;
LABEL_59:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  *((_BYTE *)this + 244) = 0;
  v5 = v44;
  wil::make_unique_nothrow<IconGridItem [0]>(&v45, v44);
  v6 = v45;
  if ( !v45 )
  {
    v8 = -2147024882;
    v27 = 2147942414LL;
    v28 = 331LL;
LABEL_41:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v27);
    goto LABEL_33;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, struct IconGridItem *, unsigned __int64))(**((_QWORD **)this + 2) + 32LL))(
         *((_QWORD *)this + 2),
         v45,
         v5);
  v8 = v7;
  if ( v7 < 0 )
  {
    v27 = (unsigned int)v7;
    v28 = 332LL;
    goto LABEL_41;
  }
  if ( a2 )
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GetIconsFromDataModel(a2, v6, v5);
  if ( *((_DWORD *)this + 56) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::GetImpl'::`2'::impl,
      1u);
    v34[1] = 1;
  }
  else
  {
    v34[1] = 0;
  }
  v42 = 0LL;
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 29);
  v10 = **v9;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
  v11 = v10(v9, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v42);
  v8 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x157,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_32;
  }
  v12 = v6;
  v13 = (struct IconGridItem *)((char *)v6 + 32 * v5);
  if ( v6 == v13 )
    goto LABEL_31;
  while ( 1 )
  {
    v34[0] = 0;
    IconLayoutEngine::GridToPhysicalPosition(this, (POINT *)&v46, (float *)v12, (bool *)*((unsigned int *)v12 + 2), v34);
    if ( !v34[0] )
      break;
    pv = 0LL;
    p_pv = &pv;
    v36 = 0LL;
    v37 = 1;
    LOBYTE(v14) = v34[1];
    v15 = IconLayoutEngine::DataModelItemToIdList(this, v14, v12, &v36);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x16D,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v15,
        v33);
      v16 = 0;
    }
    else
    {
      v16 = 1;
    }
    if ( v37 )
    {
      v17 = *p_pv;
      *p_pv = v36;
      if ( v17 )
        CoTaskMemFree(v17);
    }
    if ( !v16 )
      goto LABEL_28;
    *(_QWORD *)v40 = 0LL;
    v18 = v42;
    v19 = *(__int64 (__fastcall **)(__int64, LPVOID, int *))(*(_QWORD *)v42 + 104LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v40);
    v8 = v19(v18, pv, v40);
    if ( (int)(v8 + 0x80000000) >= 0 && v8 != -2147467259 )
    {
      v29 = v8;
      v30 = 371LL;
      goto LABEL_51;
    }
    v20 = *(_QWORD *)v40;
    if ( !*(_QWORD *)v40 )
    {
      v21 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, unsigned int *))(*(_QWORD *)v42 + 56LL))(
              v42,
              pv,
              0LL,
              &v43);
      v8 = v21;
      if ( v21 < 0 )
      {
        if ( v21 != -2147467259 )
        {
          v30 = 380LL;
LABEL_50:
          v29 = (unsigned int)v21;
LABEL_51:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v30,
            (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (const char *)v29);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v40);
          v31 = pv;
          pv = 0LL;
          if ( v31 )
            CoTaskMemFree(v31);
          goto LABEL_32;
        }
        goto LABEL_27;
      }
      v21 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 29) + 48LL))(
              *((_QWORD *)this + 29),
              (char *)this + 240);
      v8 = v21;
      if ( v21 < 0 )
      {
        v30 = 387LL;
        goto LABEL_50;
      }
      v22 = *((_QWORD *)this + 29);
      v23 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, int *))(*(_QWORD *)v22 + 56LL);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v40);
      v21 = v23(v22, *((unsigned int *)this + 60), v43, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v40);
      v8 = v21;
      if ( v21 < 0 )
      {
        v30 = 389LL;
        goto LABEL_50;
      }
      v20 = *(_QWORD *)v40;
    }
    v38 = v20;
    v39 = -1;
    v21 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, tagPOINTF *))(**((_QWORD **)this + 25) + 208LL))(
            *((_QWORD *)this + 25),
            &v38,
            &v46);
    v8 = v21;
    if ( v21 < 0 )
    {
      v30 = 396LL;
      goto LABEL_50;
    }
    *((_BYTE *)this + 244) = 1;
LABEL_27:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v40);
LABEL_28:
    v24 = pv;
    pv = 0LL;
    if ( v24 )
      CoTaskMemFree(v24);
    v12 = (struct IconGridItem *)((char *)v12 + 32);
    if ( v12 == v13 )
      goto LABEL_31;
  }
  if ( a2 )
  {
    v32 = a2;
  }
  else
  {
    if ( **((_DWORD **)this + 38) != 1 )
      goto LABEL_31;
    v32 = (IconLayoutEngine *)((char *)this + 256);
  }
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridPositionFromDataModelIsOffscreen(v32, v12);
LABEL_31:
  v8 = 0;
LABEL_32:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
LABEL_33:
  if ( v6 )
  {
    `eh vector destructor iterator'(v6, 0x20uLL, *((_QWORD *)v6 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete[]((char *)v6 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v6 - 1) + 8));
  }
  return v8;
}
