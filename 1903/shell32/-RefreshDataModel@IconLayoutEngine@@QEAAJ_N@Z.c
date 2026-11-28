/*
 * XREFs of ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x180077F34
 * Callers:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x180075008 (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800C4F70 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     _lambda_0f5ea72f5a5c8b752ad42a43931e0b0a_::operator() @ 0x18040823C (_lambda_0f5ea72f5a5c8b752ad42a43931e0b0a_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180043978 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x18007A2C4 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x18007A50C (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C6E88 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800C7694 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x1800C78FC (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     ??0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1800C7AB0 (--0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1800C7AD8 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C7F04 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z @ 0x1805572F8 (-ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z.c)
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
  int v27; // [rsp+20h] [rbp-E0h]
  int *v28; // [rsp+20h] [rbp-E0h]
  bool v29; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h] BYREF
  int v31; // [rsp+50h] [rbp-B0h]
  void **v32; // [rsp+58h] [rbp-A8h]
  void *v33; // [rsp+60h] [rbp-A0h] BYREF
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

  v2 = 0;
  if ( *((_QWORD *)this + 27) )
  {
    if ( *(_QWORD *)this && *((_QWORD *)this + 1) )
    {
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v42);
      if ( **((_DWORD **)this + 36) == 1 )
      {
        v22 = DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread((char *)this + 240, v35);
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=(v42, v22);
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v35);
      }
      v5 = *((_QWORD *)this + 27);
      v36 = 0;
      v28 = &v41;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)v5 + 32LL))(
             v5,
             0LL,
             1LL,
             &v36);
      v7 = v6;
      if ( v6 < 0 )
      {
        v23 = (unsigned int)v6;
        v24 = 342LL;
      }
      else
      {
        wil::make_unique_nothrow<IconGridItem [0]>((IconGridItem **)&v39, v36);
        v8 = (_QWORD *)v39;
        if ( v39 )
        {
          v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 27);
          v40 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
          v10 = (**v9)(v9, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v40);
          v7 = v10;
          if ( v10 < 0 )
          {
            v25 = 348LL;
          }
          else
          {
            v12 = v36;
            if ( v36 )
            {
              while ( 1 )
              {
                *(_QWORD *)v37 = 0LL;
                v13 = *((_QWORD *)this + 27);
                Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v37);
                v28 = v37;
                v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *))(*(_QWORD *)v13 + 56LL))(
                        v13,
                        *((unsigned int *)this + 56),
                        v2,
                        &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987);
                v7 = v14;
                if ( v14 < 0 )
                  break;
                v39 = 0LL;
                v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v40 + 48LL))(
                        v40,
                        *(_QWORD *)v37,
                        &v39);
                v7 = v14;
                if ( v14 < 0 )
                {
                  v26 = 356LL;
                  goto LABEL_37;
                }
                v29 = 0;
                v30 = 0LL;
                v31 = 0;
                v14 = IconLayoutEngine::PhysicalToGridPosition(this, &v39, (struct IconGridPosition *)&v30, &v29);
                v7 = v14;
                if ( v14 < 0 )
                {
                  v26 = 359LL;
                  goto LABEL_37;
                }
                v15 = 3LL * v2;
                v16 = v31;
                v8[v15] = v30;
                LODWORD(v8[v15 + 1]) = v16;
                if ( !v29 && !a2 && *v43 == 1 )
                  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::ItemFromViewIsOffscreen(
                    (DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v42,
                    v39);
                v38 = 0LL;
                v17 = *(_QWORD *)v37;
                Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v38);
                if ( (*(unsigned int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v17 + 72LL))(
                       v17,
                       &GUID_944daf1d_9baa_490a_8b4b_a6695c450716,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &v38) != -2147217662 )
                {
                  v33 = 0LL;
                  v32 = (void **)&v8[3 * v2 + 2];
                  v34 = 1;
                  v7 = (*(__int64 (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v38 + 40LL))(
                         v38,
                         2147581953LL,
                         &v33);
                  if ( v34 )
                    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                      v32,
                      v33);
                  if ( v7 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x179,
                      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
                      (const char *)(unsigned int)v7,
                      (int)v37);
                    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v38);
                    goto LABEL_38;
                  }
                }
                Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v38);
                Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v37);
                v12 = v36;
                if ( ++v2 >= v36 )
                  goto LABEL_19;
              }
              v26 = 352LL;
LABEL_37:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v26,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
                (const char *)(unsigned int)v14,
                (int)v37);
LABEL_38:
              Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v37);
              goto LABEL_23;
            }
LABEL_19:
            LOBYTE(v11) = a2;
            SetIconFlags = IconLayoutEngine::GetSetIconFlags(this, v11);
            v10 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD, _QWORD))(v19 + 40))(v20, v8, v12, SetIconFlags);
            v7 = v10;
            if ( v10 >= 0 )
            {
              if ( *v43 == 1 )
              {
                *((_BYTE *)this + 552) = 0;
                wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v42);
              }
              v7 = 0;
              goto LABEL_23;
            }
            v25 = 380LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v25,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (const char *)(unsigned int)v10,
            (int)v28);
LABEL_23:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
          `vector destructor iterator'(v8, 0x18uLL, *(v8 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
          operator delete(v8 - 1, 24LL * *(v8 - 1) + 8);
LABEL_24:
          DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v42);
          return (unsigned int)v7;
        }
        v7 = -2147024882;
        v24 = 345LL;
        v23 = 2147942414LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)v23,
        (int)&v41);
      goto LABEL_24;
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
