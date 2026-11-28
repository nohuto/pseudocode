/*
 * XREFs of ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18002CB24
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18009D200 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x18009EE4C (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     _lambda_3b7d480fd89fa08eb35c269998596303_::operator() @ 0x180408530 (_lambda_3b7d480fd89fa08eb35c269998596303_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800294F0 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180029624 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x18002A078 (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     ??0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18002C08C (--0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18002C0B4 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x18002CEC0 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x18002D108 (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x18004A8A8 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z @ 0x180553D80 (-ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z.c)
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
  unsigned int v11; // edi
  unsigned int v12; // r12d
  char *v13; // r15
  __int64 v14; // rdi
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdi
  unsigned int SetIconFlags; // eax
  __int64 v19; // r10
  __int64 v20; // r11
  struct wil::details::IFailureCallback *v22; // rax
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  int v27; // [rsp+20h] [rbp-E0h]
  int *v28; // [rsp+20h] [rbp-E0h]
  bool v29; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h] BYREF
  int v31; // [rsp+50h] [rbp-B0h]
  char *v32; // [rsp+58h] [rbp-A8h]
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  char v34; // [rsp+68h] [rbp-98h]
  _BYTE v35[320]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v36; // [rsp+1B0h] [rbp+B0h] BYREF
  int v37[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v38; // [rsp+1C0h] [rbp+C0h] BYREF
  struct tagPOINT v39; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v40; // [rsp+1D0h] [rbp+D0h] BYREF
  int v41; // [rsp+1D8h] [rbp+D8h] BYREF
  _BYTE v42[48]; // [rsp+1E0h] [rbp+E0h] BYREF
  _DWORD *v43; // [rsp+210h] [rbp+110h]
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  if ( *((_QWORD *)this + 27) )
  {
    if ( *(_QWORD *)this && *((_QWORD *)this + 1) )
    {
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v42);
      if ( **((_DWORD **)this + 36) == 1 )
      {
        v22 = DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread(
                (__int64)this + 240,
                (struct wil::details::IFailureCallback *)v35);
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=((__int64)v42, (__int64)v22);
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v35);
      }
      v4 = *((_QWORD *)this + 27);
      v36 = 0;
      v28 = &v41;
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)v4 + 32LL))(
             v4,
             0LL,
             1LL,
             &v36);
      v6 = v5;
      if ( v5 < 0 )
      {
        v23 = (unsigned int)v5;
        v24 = 342LL;
      }
      else
      {
        wil::make_unique_nothrow<IconGridItem [0]>(&v39, v36);
        v7 = (char *)v39;
        if ( v39 )
        {
          v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 27);
          v40 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
          v9 = (**v8)(v8, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v40);
          v6 = v9;
          if ( v9 < 0 )
          {
            v25 = 348LL;
          }
          else
          {
            v11 = v36;
            v12 = 0;
            if ( v36 )
            {
              v13 = v7;
              while ( 1 )
              {
                *(_QWORD *)v37 = 0LL;
                v14 = *((_QWORD *)this + 27);
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v37);
                v28 = v37;
                v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *))(*(_QWORD *)v14 + 56LL))(
                        v14,
                        *((unsigned int *)this + 56),
                        v12,
                        &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987);
                v6 = v15;
                if ( v15 < 0 )
                  break;
                v39 = 0LL;
                v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v40 + 48LL))(
                        v40,
                        *(_QWORD *)v37,
                        &v39);
                v6 = v15;
                if ( v15 < 0 )
                {
                  v26 = 356LL;
                  goto LABEL_38;
                }
                v29 = 0;
                v30 = 0LL;
                v31 = 0;
                v15 = IconLayoutEngine::PhysicalToGridPosition(this, &v39, (struct IconGridPosition *)&v30, &v29);
                v6 = v15;
                if ( v15 < 0 )
                {
                  v26 = 359LL;
                  goto LABEL_38;
                }
                v16 = v31;
                *(_QWORD *)v13 = v30;
                *((_DWORD *)v13 + 2) = v16;
                if ( !v29 && !a2 && *v43 == 1 )
                  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::ItemFromViewIsOffscreen(
                    (DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v42,
                    v39);
                v38 = 0LL;
                v17 = *(_QWORD *)v37;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
                if ( (*(unsigned int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v17 + 72LL))(
                       v17,
                       &GUID_944daf1d_9baa_490a_8b4b_a6695c450716,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &v38) != -2147217662 )
                {
                  v33 = 0LL;
                  v34 = 1;
                  v32 = &v7[16 * v12 + 16 + 8 * v12];
                  v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v38 + 40LL))(
                         v38,
                         2147581953LL,
                         &v33);
                  if ( v34 )
                    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                      v32,
                      v33);
                  if ( v6 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x179,
                      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
                      (const char *)(unsigned int)v6,
                      (int)v37);
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
                    goto LABEL_39;
                  }
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v37);
                v11 = v36;
                ++v12;
                v13 += 24;
                if ( v12 >= v36 )
                  goto LABEL_20;
              }
              v26 = 352LL;
LABEL_38:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v26,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
                (const char *)(unsigned int)v15,
                (int)v37);
LABEL_39:
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v37);
              goto LABEL_24;
            }
LABEL_20:
            LOBYTE(v10) = a2;
            SetIconFlags = IconLayoutEngine::GetSetIconFlags(this, v10);
            v9 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, _QWORD))(v19 + 40))(v20, v7, v11, SetIconFlags);
            v6 = v9;
            if ( v9 >= 0 )
            {
              if ( *v43 == 1 )
              {
                *((_BYTE *)this + 552) = 0;
                wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v42);
              }
              v6 = 0;
              goto LABEL_24;
            }
            v25 = 380LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v25,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (const char *)(unsigned int)v9,
            (int)v28);
LABEL_24:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
          `vector destructor iterator'(v7, 0x18uLL, *((_QWORD *)v7 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
          CZeroInitNew::operator delete(v7 - 8);
LABEL_25:
          DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v42);
          return (unsigned int)v6;
        }
        v6 = -2147024882;
        v24 = 345LL;
        v23 = 2147942414LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)v23,
        (int)&v41);
      goto LABEL_25;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL,
      v27);
  }
  return 2147947423LL;
}
