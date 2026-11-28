/*
 * XREFs of _lambda_565c3e478d05587109bf7d48609c6406_::operator() @ 0x18036106C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_565c3e478d05587109bf7d48609c6406___::Run @ 0x180362FE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_565c3e478d05587109bf7d48609c6406___--Run.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180292830 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802928D4 (--1-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180292E00 (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     _lambda_9fa44027ecd3dd1341888555ee9358b4_::operator() @ 0x180361230 (_lambda_9fa44027ecd3dd1341888555ee9358b4_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180362EE4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CAX_NW4Rep.c)
 *     ?StartActivityWithCorrelationVector@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXPEBD@Z @ 0x18036352C (-StartActivityWithCorrelationVector@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXPEBD@Z.c)
 *     ?Stop@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXPEAUIShellItem2@@_N1KK@Z @ 0x18036361C (-Stop@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXPEAUIShellItem2@@_N1KK@Z.c)
 */

__int64 __fastcall lambda_565c3e478d05587109bf7d48609c6406_::operator()(_QWORD **a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  bool v5; // dl
  int v6; // eax
  unsigned int v7; // ebx
  int v9[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v10; // [rsp+3Ch] [rbp-C4h]
  unsigned int v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  const char *v12; // [rsp+48h] [rbp-B8h]
  const char *v13; // [rsp+50h] [rbp-B0h]
  __int16 v14; // [rsp+58h] [rbp-A8h]
  _QWORD v15[6]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v16; // [rsp+90h] [rbp-70h] BYREF
  GUID pguid; // [rsp+98h] [rbp-68h] BYREF
  CORRELATION_VECTOR CorrelationVector; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v19[40]; // [rsp+140h] [rbp+40h] BYREF
  _UNKNOWN *retaddr; // [rsp+2A8h] [rbp+1A8h]

  memset_0(&CorrelationVector, 0, sizeof(CorrelationVector));
  *(_QWORD *)&pguid.Data1 = 0LL;
  *(_QWORD *)pguid.Data4 = 0LL;
  CoCreateGuid(&pguid);
  RtlInitializeCorrelationVector(&CorrelationVector, 2, &pguid);
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"CloudDownloadAndGo");
  v19[0] = &CloudFilesTelemetry::CloudDownloadAndGo::`vftable';
  CloudFilesTelemetry::CloudDownloadAndGo::StartActivityWithCorrelationVector(
    (CloudFilesTelemetry::CloudDownloadAndGo *)v19,
    CorrelationVector.Vector);
  v2 = (__int64)*a1;
  v16 = 0;
  LOBYTE(v3) = 3;
  v15[1] = v2;
  v15[2] = a1 + 2;
  v15[3] = &CorrelationVector;
  v15[4] = v19;
  v15[5] = &v16;
  *(_QWORD *)v11 = retaddr;
  v12 = "shell\\shell32\\fileplaceholder.cpp";
  v13 = "DownloadAndGoTask";
  v14 = 666;
  v15[0] = a1 + 3;
  wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::ReportUsageToService(v4, v3);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9, v5);
  v6 = lambda_9fa44027ecd3dd1341888555ee9358b4_::operator()(v15);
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
    (CloudFilesTelemetry::CloudDownloadAndGo *)v19,
    (struct IShellItem2 *)(*a1)[100],
    *((_BYTE *)*a1 + 856),
    *((_BYTE *)*a1 + 857),
    *((_DWORD *)*a1 + 215),
    v16);
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*a1[3] + 40LL))(a1[3], v7);
  v19[0] = &CloudFilesTelemetry::CloudDownloadAndGo::`vftable';
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v19);
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v19);
  return 0LL;
}
