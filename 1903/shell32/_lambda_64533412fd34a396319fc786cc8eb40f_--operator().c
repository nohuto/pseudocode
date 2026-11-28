/*
 * XREFs of _lambda_64533412fd34a396319fc786cc8eb40f_::operator() @ 0x1803C6298
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64533412fd34a396319fc786cc8eb40f___::Run @ 0x1803C8410 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_64533412fd34a396319fc786cc8eb40f___--Run.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802F3698 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802F3740 (--1-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802F3D7C (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     _lambda_44032286be1f5a89a40e5a39006d9d6b_::operator() @ 0x1803C60B0 (_lambda_44032286be1f5a89a40e5a39006d9d6b_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803C8304 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CAX_NW4Rep.c)
 *     ?StartActivity@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXXZ @ 0x1803C89A0 (-StartActivity@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXXZ.c)
 *     ?Stop@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXPEAUIShellItem2@@_N1KKPEBG@Z @ 0x1803C8AA0 (-Stop@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXPEAUIShellItem2@@_N1KKPEBG@Z.c)
 */

__int64 __fastcall lambda_64533412fd34a396319fc786cc8eb40f_::operator()(_QWORD **a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct IFilePlaceholderCallback *v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  int v9[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v10; // [rsp+4Ch] [rbp-B4h]
  unsigned int v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  const char *v12; // [rsp+58h] [rbp-A8h]
  const char *v13; // [rsp+60h] [rbp-A0h]
  __int16 v14; // [rsp+68h] [rbp-98h]
  _QWORD v15[6]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v16; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v18[40]; // [rsp+B0h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+218h] [rbp+118h]

  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v18,
    (__int64)"CloudDownloadAndGo");
  v18[0] = &CloudFilesTelemetry::CloudDownloadAndGo::`vftable';
  CloudFilesTelemetry::CloudDownloadAndGo::StartActivity((CloudFilesTelemetry::CloudDownloadAndGo *)v18);
  v2 = (__int64)*a1;
  v16 = 0;
  LOBYTE(v3) = 3;
  pv = 0LL;
  v15[1] = v2;
  v15[2] = a1 + 2;
  v15[3] = v18;
  v15[4] = &v16;
  v15[5] = &pv;
  *(_QWORD *)v11 = retaddr;
  v12 = "shell\\shell32\\fileplaceholder.cpp";
  v13 = "DownloadAndGoTask";
  v14 = 663;
  v15[0] = a1 + 3;
  wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::ReportUsageToService(v4, v3);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9);
  v6 = lambda_44032286be1f5a89a40e5a39006d9d6b_::operator()((__int64)v15, v5);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v6,
      (__int64)v9,
      (struct wil::ThreadErrorContext *)0x6AEDF7,
      (__int64)v11);
  if ( *(_QWORD *)v9 )
    *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
  CloudFilesTelemetry::CloudDownloadAndGo::Stop(
    (CloudFilesTelemetry::CloudDownloadAndGo *)v18,
    (struct IShellItem2 *)(*a1)[100],
    *((_BYTE *)*a1 + 856),
    *((_BYTE *)*a1 + 857),
    *((_DWORD *)*a1 + 215),
    v16,
    (LPCWSTR)pv);
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*a1[3] + 40LL))(a1[3], v7);
  if ( pv )
    CoTaskMemFree(pv);
  v18[0] = &CloudFilesTelemetry::CloudDownloadAndGo::`vftable';
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v18);
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v18);
  return 0LL;
}
