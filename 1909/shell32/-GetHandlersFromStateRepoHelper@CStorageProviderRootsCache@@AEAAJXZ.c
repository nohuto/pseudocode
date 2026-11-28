/*
 * XREFs of ?GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ @ 0x1803D7CF0
 * Callers:
 *     ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1803D9AD4 (-Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0000U_GUID@@11111K@Z @ 0x1803DC674 (-SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_5a81f51047e78b703d07946b58d59f1e_::operator() @ 0x1803D6000 (_lambda_5a81f51047e78b703d07946b58d59f1e_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialCloudFilesRegistration@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803DBB88 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialCloudFilesRegistration@@@w.c)
 */

__int64 __fastcall CStorageProviderRootsCache::GetHandlersFromStateRepoHelper(
        CStorageProviderRootsCache *this,
        __int64 a2)
{
  bool v2; // dl
  int v3; // eax
  unsigned int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v8[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v9; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  CStorageProviderRootsCache *v11; // [rsp+60h] [rbp+8h] BYREF

  LOBYTE(a2) = 101;
  v8[0] = retaddr;
  v8[1] = "shell\\shell32\\syncrootmanager.cpp";
  v8[2] = "101_GetHandlersFromStateRepoHelper";
  v9 = 1227;
  v11 = this;
  wil::Feature<__WilFeatureTraits_Feature_CentennialCloudFilesRegistration>::ReportUsageToService(this, a2);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6, v2);
  v3 = lambda_5a81f51047e78b703d07946b58d59f1e_::operator()((__int64 *)&v11);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v3,
      (__int64)v6,
      (struct wil::ThreadErrorContext *)0x816BC4,
      (__int64)v8);
  if ( *(_QWORD *)v6 )
    *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  return v4;
}
