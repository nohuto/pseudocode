/*
 * XREFs of ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x1803669A0
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1803ED010 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x1804795B0 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCLSIDFromString @ 0x180055A70 (SHCLSIDFromString.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180365F88 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ @ 0x18036606C (--1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ.c)
 *     _lambda_926514a99b54b3d021b0414292c0be8d_::operator() @ 0x180366098 (_lambda_926514a99b54b3d021b0414292c0be8d_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180366C9C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@wil@@CAX.c)
 *     ?StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ @ 0x180366D9C (-StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z @ 0x180366E9C (-Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z.c)
 *     ?_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z @ 0x180367458 (-_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall GetPreviewerCLSID(struct IShellItem *a1, struct _GUID *a2, enum HANDLERFLAGS *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  bool v6; // dl
  int v7; // eax
  HRESULT v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  int v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+4Ch] [rbp-B4h]
  unsigned int v14[2]; // [rsp+50h] [rbp-B0h] BYREF
  const char *v15; // [rsp+58h] [rbp-A8h]
  __int64 v16; // [rsp+60h] [rbp-A0h]
  __int16 v17; // [rsp+68h] [rbp-98h]
  _QWORD v18[5]; // [rsp+70h] [rbp-90h] BYREF
  struct IShellItem *v19; // [rsp+98h] [rbp-68h] BYREF
  enum HANDLERFLAGS *v20; // [rsp+A0h] [rbp-60h] BYREF
  char v21; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v22; // [rsp+ACh] [rbp-54h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-50h] BYREF
  int v24; // [rsp+B8h] [rbp-48h] BYREF
  CLSID pclsid; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v26[40]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR psz[40]; // [rsp+210h] [rbp+110h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v19 = a1;
  v20 = a3;
  *a2 = GUID_NULL;
  *(_DWORD *)a3 = 0;
  v22 = 0;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64)"FilePreviewGeneration");
  v26[0] = &FileExplorerTelemetry::FilePreviewGeneration::`vftable';
  FileExplorerTelemetry::FilePreviewGeneration::StartActivity((FileExplorerTelemetry::FilePreviewGeneration *)v26);
  v21 = 0;
  v18[0] = &v19;
  LOBYTE(v4) = 2;
  v18[1] = &v22;
  v18[2] = &pclsid;
  v18[3] = &v20;
  v18[4] = &v21;
  v16 = 0LL;
  *(_QWORD *)v14 = retaddr;
  v17 = 60;
  v15 = "shell\\shell32\\richpreviewutil.cpp";
  wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsageToService(v5, v4);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v12, v6);
  v7 = lambda_926514a99b54b3d021b0414292c0be8d_::operator()((__int64)v18);
  if ( v7 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v7,
      (__int64)v12,
      (struct wil::ThreadErrorContext *)0x7E6932,
      (__int64)v14);
  if ( *(_QWORD *)v12 )
    *(_DWORD *)(*(_QWORD *)v12 + 16LL) = v13;
  if ( v21 )
    goto LABEL_15;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
  v8 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))v19->lpVtbl->BindToHandler)(
         v19,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         &v23);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 77LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\richpreviewutil.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_13;
  }
  v24 = 39;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, const wchar_t *, WCHAR *, int *))(*(_QWORD *)v23 + 32LL))(
         v23,
         16LL,
         16LL,
         L"{8895b1c6-b41f-4c1c-a562-0d564250836f}",
         psz,
         &v24);
  if ( v9 >= 0 )
  {
    v8 = SHCLSIDFromString(psz, &pclsid);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 83LL;
      goto LABEL_11;
    }
    v9 = _ValidateHandlerRegistration(&pclsid);
    if ( v9 < 0 )
      goto LABEL_13;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
LABEL_15:
    FileExplorerTelemetry::FilePreviewGeneration::Stop(v26, v22);
    v9 = 0;
    *a2 = pclsid;
    goto LABEL_16;
  }
LABEL_13:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
LABEL_16:
  FileExplorerTelemetry::FilePreviewGeneration::~FilePreviewGeneration((FileExplorerTelemetry::FilePreviewGeneration *)v26);
  return (unsigned int)v9;
}
