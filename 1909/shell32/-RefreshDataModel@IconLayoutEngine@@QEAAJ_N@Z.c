/*
 * XREFs of ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x180063B90
 * Callers:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800455C0 (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x180078600 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     _lambda_0f5ea72f5a5c8b752ad42a43931e0b0a_::operator() @ 0x180407B9C (_lambda_0f5ea72f5a5c8b752ad42a43931e0b0a_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x180065F14 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x180066828 (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180079D44 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x180079FAC (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     ??0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18007A160 (--0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18007A188 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18007A5B4 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18007BED8 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x18007F790 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z @ 0x180556D18 (-ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z.c)
 */

__int64 __fastcall IconLayoutEngine::RefreshDataModel(IconLayoutEngine *this, char a2)
{
  unsigned int v2; // r15d
  __int64 v5; // rcx
  int v6; // eax
  int v7; // esi
  _QWORD *v8; // rbx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // edi
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // rsi
  int v16; // eax
  __int64 v17; // rdi
  unsigned int SetIconFlags; // eax
  __int64 v19; // r10
  __int64 v20; // r11
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  bool v27; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+50h] [rbp-B0h]
  __int64 v30; // [rsp+58h] [rbp-A8h]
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

  v2 = 0;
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
      v5 = *((_QWORD *)this + 27);
      v34 = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *, int *, char *))(*(_QWORD *)v5 + 32LL))(
             v5,
             0LL,
             1LL,
             &v34,
             &v39,
             (char *)this + 224);
      v7 = v6;
      if ( v6 < 0 )
      {
        v23 = (unsigned int)v6;
        v24 = 342LL;
      }
      else
      {
        wil::make_unique_nothrow<IconGridItem [0]>(&v37, v34);
        v8 = (_QWORD *)v37;
        if ( v37 )
        {
          v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 27);
          v38 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
          v10 = (**v9)(v9, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v38);
          v7 = v10;
          if ( v10 < 0 )
          {
            v25 = 348LL;
          }
          else
          {
            v12 = v34;
            if ( v34 )
            {
              while ( 1 )
              {
                *(_QWORD *)v35 = 0LL;
                v13 = *((_QWORD *)this + 27);
                Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v35);
                v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, int *))(*(_QWORD *)v13 + 56LL))(
                        v13,
                        *((unsigned int *)this + 56),
                        v2,
                        &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                        v35);
                v7 = v14;
                if ( v14 < 0 )
                  break;
                v37 = 0LL;
                v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v38 + 48LL))(
                        v38,
                        *(_QWORD *)v35,
                        &v37);
                v7 = v14;
                if ( v14 < 0 )
                {
                  v26 = 356LL;
                  goto LABEL_37;
                }
                v27 = 0;
                v28 = 0LL;
                v29 = 0;
                v14 = IconLayoutEngine::PhysicalToGridPosition(this, &v37, (struct IconGridPosition *)&v28, &v27);
                v7 = v14;
                if ( v14 < 0 )
                {
                  v26 = 359LL;
                  goto LABEL_37;
                }
                v15 = 3LL * v2;
                v16 = v29;
                v8[v15] = v28;
                LODWORD(v8[v15 + 1]) = v16;
                if ( !v27 && !a2 && *v41 == 1 )
                  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::ItemFromViewIsOffscreen(
                    (DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v40,
                    v37);
                v36 = 0LL;
                v17 = *(_QWORD *)v35;
                Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v36);
                if ( (*(unsigned int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v17 + 72LL))(
                       v17,
                       &GUID_944daf1d_9baa_490a_8b4b_a6695c450716,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &v36) != -2147217662 )
                {
                  v31 = 0LL;
                  v30 = (__int64)&v8[3 * v2 + 2];
                  v32 = 1;
                  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v36 + 40LL))(
                         v36,
                         2147581953LL,
                         &v31);
                  if ( v32 )
                    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                      v30,
                      v31);
                  if ( v7 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x179,
                      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
                      (const char *)(unsigned int)v7);
                    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v36);
                    goto LABEL_38;
                  }
                }
                Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v36);
                Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v35);
                v12 = v34;
                if ( ++v2 >= v34 )
                  goto LABEL_19;
              }
              v26 = 352LL;
LABEL_37:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v26,
                (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
                (const char *)(unsigned int)v14);
LABEL_38:
              Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v35);
              goto LABEL_23;
            }
LABEL_19:
            LOBYTE(v11) = a2;
            SetIconFlags = IconLayoutEngine::GetSetIconFlags(this, v11);
            v10 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD, _QWORD))(v19 + 40))(v20, v8, v12, SetIconFlags);
            v7 = v10;
            if ( v10 >= 0 )
            {
              if ( *v41 == 1 )
              {
                *((_BYTE *)this + 552) = 0;
                wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v40);
              }
              v7 = 0;
              goto LABEL_23;
            }
            v25 = 380LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v25,
            (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (const char *)(unsigned int)v10);
LABEL_23:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
          `vector destructor iterator'(v8, 0x18uLL, *(v8 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
          operator delete(v8 - 1, 24LL * *(v8 - 1) + 8);
LABEL_24:
          DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v40);
          return (unsigned int)v7;
        }
        v7 = -2147024882;
        v24 = 345LL;
        v23 = 2147942414LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)v23);
      goto LABEL_24;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14C,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL);
  }
  return 2147947423LL;
}
