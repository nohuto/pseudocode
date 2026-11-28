/*
 * XREFs of ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x1802FF2BC
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x180381ED0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x180408540 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCLSIDFromString @ 0x18009F260 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800E8D6C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800E8DB0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802FEBCC (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ @ 0x1802FECF4 (--1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802FF9D8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@wil@@CAX.c)
 *     ?StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ @ 0x1802FFAC8 (-StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z @ 0x1802FFB94 (-Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z.c)
 *     ?_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z @ 0x180300088 (-_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall GetPreviewerCLSID(struct IShellItem *a1, struct _GUID *a2, enum HANDLERFLAGS *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct wil::details::IFunctorHost *v10; // r8
  HRESULT v11; // eax
  __int64 v12; // rdx
  DiagnosticsInfo v14; // [rsp+40h] [rbp-C0h] BYREF
  const char *v15; // [rsp+48h] [rbp-B8h]
  __int64 v16; // [rsp+50h] [rbp-B0h]
  __int16 v17; // [rsp+58h] [rbp-A8h]
  _QWORD v18[5]; // [rsp+60h] [rbp-A0h] BYREF
  enum HANDLERFLAGS *v19; // [rsp+88h] [rbp-78h] BYREF
  int v20; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v21; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v22; // [rsp+98h] [rbp-68h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-60h] BYREF
  int v24; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp-50h] BYREF
  CLSID pclsid; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v27[2]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v28[8]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-20h]
  int v30; // [rsp+ECh] [rbp-14h]
  _QWORD v31[40]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR psz[40]; // [rsp+240h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v19 = a3;
  *a2 = GUID_NULL;
  *(_DWORD *)a3 = 0;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v23);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34,
      (__int64)"shell\\shell32\\richpreviewutil.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_22;
  }
  pv = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v23 + 136LL))(
         v23,
         &PKEY_FileExtension,
         &pv);
  v6 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36,
      (__int64)"shell\\shell32\\richpreviewutil.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_20;
  }
  v21 = 0;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v31,
    (__int64)"FilePreviewGeneration");
  v31[0] = &FileExplorerTelemetry::FilePreviewGeneration::`vftable';
  FileExplorerTelemetry::FilePreviewGeneration::StartActivity((FileExplorerTelemetry::FilePreviewGeneration *)v31);
  v20 = -2147467259;
  v18[0] = &v20;
  LOBYTE(v8) = 2;
  v18[1] = &pv;
  v18[2] = &pclsid;
  v18[3] = &v19;
  v18[4] = &v21;
  v16 = 0LL;
  v14 = (DiagnosticsInfo)retaddr;
  v17 = 61;
  v15 = "shell\\shell32\\richpreviewutil.cpp";
  wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsageToService(v9, v8);
  v27[0] = &off_1805189B8;
  v27[1] = v18;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v28, 8284466, &v14);
  wil::details::RunFunctor((wil::details *)v27, (struct wil::details::IFunctor *)v28, v10);
  if ( v29 )
    *(_DWORD *)(v29 + 16) = v30;
  if ( v20 >= 0 )
    goto LABEL_18;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  v11 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
          a1,
          0LL,
          &BHID_AssociationArray,
          &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
          &v22);
  v6 = v11;
  if ( v11 >= 0 )
  {
    v24 = 39;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, const wchar_t *, WCHAR *, int *))(*(_QWORD *)v22 + 32LL))(
            v22,
            16LL,
            16LL,
            L"{8895b1c6-b41f-4c1c-a562-0d564250836f}",
            psz,
            &v24);
    v6 = v11;
    if ( v11 < 0 )
    {
      v12 = 78LL;
      goto LABEL_16;
    }
    v11 = SHCLSIDFromString(psz, &pclsid);
    v6 = v11;
    if ( v11 < 0 )
    {
      v12 = 80LL;
      goto LABEL_16;
    }
    v11 = _ValidateHandlerRegistration(&pclsid);
    v6 = v11;
    if ( v11 < 0 )
    {
      v12 = 81LL;
      goto LABEL_16;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
LABEL_18:
    FileExplorerTelemetry::FilePreviewGeneration::Stop(v31, v21);
    v6 = 0;
    *a2 = pclsid;
    goto LABEL_19;
  }
  v12 = 74LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\shell32\\richpreviewutil.cpp",
    (const char *)(unsigned int)v11);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
LABEL_19:
  FileExplorerTelemetry::FilePreviewGeneration::~FilePreviewGeneration((FileExplorerTelemetry::FilePreviewGeneration *)v31);
LABEL_20:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_22:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
  return v6;
}
