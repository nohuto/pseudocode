/*
 * XREFs of ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18007D3D0
 * Callers:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800A910C (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800C9ED0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     _lambda_5fd9787cb544596a06bd31d302a17624_::operator() @ 0x180127A88 (_lambda_5fd9787cb544596a06bd31d302a17624_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003EA80 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x18003ECEC (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     ??0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18003EEA8 (--0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18003EED8 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003F2B8 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ?SetIconsFromView@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEAUIconGridItem@@_K@Z @ 0x18003F404 (-SetIconsFromView@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEAUIconGridItem@@_K@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x1800410BC (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x18007D124 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?ShellItemToDataModelItem@IconLayoutEngine@@AEAAJ_NPEAUIShellItem2@@AEAUIconGridItem@@@Z @ 0x18007DB38 (-ShellItemToDataModelItem@IconLayoutEngine@@AEAAJ_NPEAUIShellItem2@@AEAUIconGridItem@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800ADD58 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x1800B7ED0 (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z @ 0x180582E7C (-ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall IconLayoutEngine::RefreshDataModel(IconLayoutEngine *this, char a2)
{
  unsigned int *v4; // r13
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rdx
  struct IconGridItem *v8; // rdi
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  int v11; // eax
  unsigned int v12; // r15d
  unsigned int v13; // eax
  __int64 v14; // rsi
  __int64 (__fastcall *v15)(__int64, _QWORD, _QWORD, GUID *); // rbx
  int v16; // eax
  char *v17; // r13
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, void *, GUID *, struct IShellItem2 **); // rsi
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned int SetIconFlags; // eax
  __int64 (__fastcall *v26)(__int64, struct IconGridItem *, _QWORD, _QWORD); // r10
  __int64 v27; // r11
  struct wil::details::IFailureCallback *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rdx
  int v32; // [rsp+20h] [rbp-E0h]
  int *v33; // [rsp+20h] [rbp-E0h]
  bool v34; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+48h] [rbp-B8h] BYREF
  int v36; // [rsp+50h] [rbp-B0h]
  _BYTE v37[320]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v38; // [rsp+1A0h] [rbp+A0h] BYREF
  int v39[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  struct IShellItem2 *v40; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v41; // [rsp+1B8h] [rbp+B8h] BYREF
  struct tagPOINT v42; // [rsp+1C0h] [rbp+C0h] BYREF
  int v43; // [rsp+1C8h] [rbp+C8h] BYREF
  struct IconGridItem *v44; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v45[48]; // [rsp+1E0h] [rbp+E0h] BYREF
  _DWORD *v46; // [rsp+210h] [rbp+110h]
  IconLayoutEngine *retaddr; // [rsp+368h] [rbp+268h]

  if ( *((_QWORD *)this + 29) )
  {
    if ( *(_QWORD *)this && *((_QWORD *)this + 1) )
    {
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v45);
      if ( **((_DWORD **)this + 38) == 1 )
      {
        v29 = DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread(
                (__int64)this + 256,
                (struct wil::details::IFailureCallback *)v37);
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=((__int64)v45, (__int64)v29);
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v37);
      }
      LODWORD(v38) = 0;
      v4 = (unsigned int *)((char *)this + 240);
      v33 = &v43;
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned __int64 *))(**((_QWORD **)this + 29) + 32LL))(
             *((_QWORD *)this + 29),
             0LL,
             1LL,
             &v38);
      v6 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A3,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v5,
          (int)&v43);
LABEL_26:
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v45);
        return v6;
      }
      wil::make_unique_nothrow<IconGridItem [0]>(&v44, (unsigned int)v38);
      v8 = v44;
      if ( !v44 )
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A6,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)0x8007000ELL,
          (int)&v43);
LABEL_24:
        if ( v8 )
        {
          `eh vector destructor iterator'(
            v8,
            0x20uLL,
            *((_QWORD *)v8 - 1),
            (void (*)(void *))IconGridItem::~IconGridItem);
          operator delete[]((char *)v8 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v8 - 1) + 8));
        }
        goto LABEL_26;
      }
      LOBYTE(v7) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::GetImpl'::`2'::impl,
        v7);
      v41 = 0LL;
      v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 29);
      v10 = **v9;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
      v11 = v10(v9, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v41);
      v6 = v11;
      if ( v11 < 0 )
      {
        v30 = 427LL;
      }
      else
      {
        v12 = 0;
        v13 = v38;
        if ( (_DWORD)v38 )
        {
          while ( 1 )
          {
            *(_QWORD *)v39 = 0LL;
            v14 = *((_QWORD *)this + 29);
            v15 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *))(*(_QWORD *)v14 + 56LL);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v39);
            v33 = v39;
            v16 = v15(v14, *v4, v12, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987);
            v6 = v16;
            if ( v16 < 0 )
              break;
            v42 = 0LL;
            v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v41 + 48LL))(
                    v41,
                    *(_QWORD *)v39,
                    &v42);
            v6 = v16;
            if ( v16 < 0 )
            {
              v31 = 435LL;
              goto LABEL_39;
            }
            v34 = 0;
            v35 = 0LL;
            v36 = 0;
            v16 = IconLayoutEngine::PhysicalToGridPosition(this, &v42, (struct IconGridPosition *)&v35, &v34);
            v6 = v16;
            if ( v16 < 0 )
            {
              v31 = 438LL;
              goto LABEL_39;
            }
            v17 = (char *)v8 + 32 * v12;
            *(_QWORD *)v17 = v35;
            *((_DWORD *)v17 + 2) = v36;
            if ( !v34 && !a2 && *v46 == 1 )
              DesktopIconLayoutTelemetry::WorkAreaChangeActivity::ItemFromViewIsOffscreen(
                (DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v45,
                v42);
            v40 = 0LL;
            v18 = *(_QWORD *)v39;
            v19 = *(__int64 (__fastcall **)(__int64, void *, GUID *, struct IShellItem2 **))(**(_QWORD **)v39 + 72LL);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v40);
            v20 = v19(v18, &unk_1805F5EC8, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v40);
            if ( v20 != -2147217662 )
            {
              if ( v20 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x1C2,
                  (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
                  (const char *)(unsigned int)v20,
                  (int)v39);
              }
              else
              {
                v21 = IconLayoutEngine::ShellItemToDataModelItem(
                        retaddr,
                        1,
                        v40,
                        (struct IconGridItem *)((char *)v8 + 32 * v12));
                v6 = v21;
                if ( v21 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x1C7,
                    (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
                    (const char *)(unsigned int)v21,
                    (int)v39);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v40);
                  goto LABEL_40;
                }
              }
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v40);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v39);
            ++v12;
            v13 = v38;
            if ( v12 >= (unsigned int)v38 )
              goto LABEL_19;
            v4 = (unsigned int *)((char *)this + 240);
          }
          v31 = 431LL;
LABEL_39:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v31,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (const char *)(unsigned int)v16,
            (int)v39);
LABEL_40:
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v39);
          goto LABEL_23;
        }
LABEL_19:
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::SetIconsFromView(
          (DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v45,
          v8,
          v13);
        LOBYTE(v22) = a2;
        SetIconFlags = IconLayoutEngine::GetSetIconFlags(this, v22, v23, v24);
        v11 = v26(v27, v8, (unsigned int)v38, SetIconFlags);
        v6 = v11;
        if ( v11 >= 0 )
        {
          *((_DWORD *)this + 56) = 1;
          if ( *v46 == 1 )
          {
            *((_BYTE *)this + 568) = 0;
            wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v45);
          }
          v6 = 0;
          goto LABEL_23;
        }
        v30 = 458LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v30,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v11,
        (int)v33);
LABEL_23:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
      goto LABEL_24;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x199,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL,
      v32);
  }
  return 2147947423LL;
}
