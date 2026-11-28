/*
 * XREFs of _lambda_64533412fd34a396319fc786cc8eb40f_::operator() @ 0x1803C5C28
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64533412fd34a396319fc786cc8eb40f___::Run @ 0x1803C7DA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_64533412fd34a396319fc786cc8eb40f___--Run.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802F2E38 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802F2EE0 (--1-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802F351C (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     _lambda_44032286be1f5a89a40e5a39006d9d6b_::operator() @ 0x1803C5A40 (_lambda_44032286be1f5a89a40e5a39006d9d6b_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803C7C9C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CAX_NW4Rep.c)
 *     ?StartActivity@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXXZ @ 0x1803C8330 (-StartActivity@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXXZ.c)
 *     ?Stop@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXPEAUIShellItem2@@_N1KKPEBG@Z @ 0x1803C8430 (-Stop@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXPEAUIShellItem2@@_N1KKPEBG@Z.c)
 */

__int64 __fastcall lambda_64533412fd34a396319fc786cc8eb40f_::operator()(_QWORD **a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  bool v5; // dl
  struct IFilePlaceholderCallback *v6; // rdx
  int v7; // eax
  unsigned int v8; // ebx
  int v10[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v11; // [rsp+4Ch] [rbp-B4h]
  unsigned int v12[2]; // [rsp+50h] [rbp-B0h] BYREF
  const char *v13; // [rsp+58h] [rbp-A8h]
  const char *v14; // [rsp+60h] [rbp-A0h]
  __int16 v15; // [rsp+68h] [rbp-98h]
  _QWORD v16[6]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v17; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v19[40]; // [rsp+B0h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+218h] [rbp+118h]

  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"CloudDownloadAndGo");
  v19[0] = &CloudFilesTelemetry::CloudDownloadAndGo::`vftable';
  CloudFilesTelemetry::CloudDownloadAndGo::StartActivity((CloudFilesTelemetry::CloudDownloadAndGo *)v19);
  v2 = (__int64)*a1;
  v17 = 0;
  LOBYTE(v3) = 3;
  pv = 0LL;
  v16[1] = v2;
  v16[2] = a1 + 2;
  v16[3] = v19;
  v16[4] = &v17;
  v16[5] = &pv;
  *(_QWORD *)v12 = retaddr;
  v13 = "shell\\shell32\\fileplaceholder.cpp";
  v14 = "DownloadAndGoTask";
  v15 = 663;
  v16[0] = a1 + 3;
  wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::ReportUsageToService(v4, v3);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10, v5);
  v7 = lambda_44032286be1f5a89a40e5a39006d9d6b_::operator()((__int64)v16, v6);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v7,
      (__int64)v10,
      (struct wil::ThreadErrorContext *)0x6AEDF7,
      (__int64)v12);
  if ( *(_QWORD *)v10 )
    *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
  CloudFilesTelemetry::CloudDownloadAndGo::Stop(
    (CloudFilesTelemetry::CloudDownloadAndGo *)v19,
    (struct IShellItem2 *)(*a1)[100],
    *((_BYTE *)*a1 + 856),
    *((_BYTE *)*a1 + 857),
    *((_DWORD *)*a1 + 215),
    v17,
    (LPCWSTR)pv);
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*a1[3] + 40LL))(a1[3], v8);
  if ( pv )
    CoTaskMemFree(pv);
  v19[0] = &CloudFilesTelemetry::CloudDownloadAndGo::`vftable';
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v19);
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v19);
  return 0LL;
}
