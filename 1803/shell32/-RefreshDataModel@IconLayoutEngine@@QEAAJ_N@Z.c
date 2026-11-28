/*
 * XREFs of ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18000F1F4
 * Callers:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x18000F58C (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     _lambda_3b7d480fd89fa08eb35c269998596303_::operator() @ 0x18039A2EC (_lambda_3b7d480fd89fa08eb35c269998596303_--operator().c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18039E8E0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180002668 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x18000F758 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x18000F870 (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ??0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180021E80 (--0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180021EA4 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180094D74 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803A0AB0 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1804D8F54 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z @ 0x1804D96FC (-ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x1804D9F44 (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 */

__int64 __fastcall IconLayoutEngine::RefreshDataModel(IconLayoutEngine *this, char a2)
{
  __int64 v4; // rcx
  int v5; // eax
  int v6; // esi
  char *v7; // rbx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // r12d
  unsigned int v12; // edi
  char *v13; // r15
  __int64 v14; // rdi
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdi
  unsigned int SetIconFlags; // eax
  __int64 v19; // r10
  __int64 v20; // r11
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rdx
  int v25; // [rsp+20h] [rbp-E0h]
  int *v26; // [rsp+20h] [rbp-E0h]
  bool v27; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+50h] [rbp-B0h]
  char *v30; // [rsp+58h] [rbp-A8h]
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  char v32; // [rsp+68h] [rbp-98h]
  _BYTE v33[320]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v34; // [rsp+1B0h] [rbp+B0h] BYREF
  int v35[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v36; // [rsp+1C0h] [rbp+C0h] BYREF
  struct tagPOINT v37; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v38; // [rsp+1D0h] [rbp+D0h] BYREF
  int v39; // [rsp+1D8h] [rbp+D8h] BYREF
  _BYTE v40[48]; // [rsp+1E0h] [rbp+E0h] BYREF
  _DWORD *v41; // [rsp+210h] [rbp+110h]
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  if ( *((_QWORD *)this + 27) )
  {
    if ( *(_QWORD *)this && *((_QWORD *)this + 1) )
    {
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v40);
      if ( **((_DWORD **)this + 36) == 1 )
      {
        v22 = DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread((char *)this + 240, v33);
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=(v40, v22);
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v33);
      }
      v4 = *((_QWORD *)this + 27);
      v34 = 0;
      v26 = &v39;
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)v4 + 32LL))(
             v4,
             0LL,
             1LL,
             &v34);
      v6 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x156,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v5,
          (int)&v39);
LABEL_27:
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v40);
        return (unsigned int)v6;
      }
      wil::make_unique_nothrow<IconGridItem [0]>(&v37, v34);
      v7 = (char *)v37;
      if ( !*(_QWORD *)&v37 )
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x159,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)0x8007000ELL,
          (int)&v39);
LABEL_25:
        if ( v7 )
        {
          `vector destructor iterator'(v7, 0x18uLL, *((_QWORD *)v7 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
          CZeroInitNew::operator delete(v7 - 8);
        }
        goto LABEL_27;
      }
      v38 = 0LL;
      v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 27);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
      v9 = (**v8)(v8, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v38);
      v6 = v9;
      if ( v9 < 0 )
      {
        v23 = 348LL;
      }
      else
      {
        v11 = 0;
        v12 = v34;
        if ( v34 )
        {
          v13 = v7;
          while ( 1 )
          {
            *(_QWORD *)v35 = 0LL;
            v14 = *((_QWORD *)this + 27);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v35);
            v26 = v35;
            v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *))(*(_QWORD *)v14 + 56LL))(
                    v14,
                    *((unsigned int *)this + 56),
                    v11,
                    &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987);
            v6 = v15;
            if ( v15 < 0 )
              break;
            v37 = 0LL;
            v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v38 + 48LL))(
                    v38,
                    *(_QWORD *)v35,
                    &v37);
            v6 = v15;
            if ( v15 < 0 )
            {
              v24 = 356LL;
              goto LABEL_38;
            }
            v27 = 0;
            v28 = 0LL;
            v29 = 0;
            v15 = IconLayoutEngine::PhysicalToGridPosition(this, &v37, (struct IconGridPosition *)&v28, &v27);
            v6 = v15;
            if ( v15 < 0 )
            {
              v24 = 359LL;
              goto LABEL_38;
            }
            v16 = v29;
            *(_QWORD *)v13 = v28;
            *((_DWORD *)v13 + 2) = v16;
            if ( !v27 && !a2 && *v41 == 1 )
              DesktopIconLayoutTelemetry::WorkAreaChangeActivity::ItemFromViewIsOffscreen(
                (DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v40,
                v37);
            v36 = 0LL;
            v17 = *(_QWORD *)v35;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v36);
            if ( (*(unsigned int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v17 + 72LL))(
                   v17,
                   &GUID_944daf1d_9baa_490a_8b4b_a6695c450716,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &v36) != -2147217662 )
            {
              v32 = 1;
              v31 = 0LL;
              v30 = &v7[16 * v11 + 16 + 8 * v11];
              v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v36 + 40LL))(
                     v36,
                     2147581953LL,
                     &v31);
              if ( v32 )
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                  v30,
                  v31);
              if ( v6 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x179,
                  (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
                  (const char *)(unsigned int)v6,
                  (int)v35);
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v36);
                goto LABEL_39;
              }
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v36);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v35);
            v12 = v34;
            ++v11;
            v13 += 24;
            if ( v11 >= v34 )
              goto LABEL_20;
          }
          v24 = 352LL;
LABEL_38:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v24,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (const char *)(unsigned int)v15,
            (int)v35);
LABEL_39:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v35);
          goto LABEL_24;
        }
LABEL_20:
        LOBYTE(v10) = a2;
        SetIconFlags = IconLayoutEngine::GetSetIconFlags(this, v10);
        v9 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, _QWORD))(v19 + 40))(v20, v7, v12, SetIconFlags);
        v6 = v9;
        if ( v9 >= 0 )
        {
          if ( *v41 == 1 )
          {
            *((_BYTE *)this + 552) = 0;
            wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v40);
          }
          v6 = 0;
          goto LABEL_24;
        }
        v23 = 380LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v9,
        (int)v26);
LABEL_24:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
      goto LABEL_25;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL,
      v25);
  }
  return 2147947423LL;
}
