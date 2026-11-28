/*
 * XREFs of ?GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ @ 0x18004D5E4
 * Callers:
 *     ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x18004CF40 (-Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0000U_GUID@@11111K@Z @ 0x1803734C8 (-SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003F3D0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CentennialCloudFilesRegistration@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180052A1C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CentennialCloudFilesRegistra.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2e5c37191cada7e7d3d5c713674fa9e8___ @ 0x18036DE08 (Windows--Internal--ComTaskPool--QueueTask__lambda_2e5c37191cada7e7d3d5c713674fa9e8___.c)
 */

__int64 __fastcall CStorageProviderRootsCache::GetHandlersFromStateRepoHelper(CStorageProviderRootsCache *this)
{
  bool v2; // dl
  _WORD *v3; // rax
  int v4; // ebx
  DWORD CurrentThreadId; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  struct DiagnosticsInfo *v12; // [rsp+28h] [rbp-19h]
  struct DiagnosticsInfo *v13; // [rsp+28h] [rbp-19h]
  __int16 v14; // [rsp+3Ch] [rbp-5h]
  int v15[2]; // [rsp+40h] [rbp-1h] BYREF
  int v16; // [rsp+4Ch] [rbp+Bh]
  _QWORD v17[2]; // [rsp+50h] [rbp+Fh] BYREF
  unsigned int v18[2]; // [rsp+60h] [rbp+1Fh] BYREF
  const char *v19; // [rsp+68h] [rbp+27h]
  const char *v20; // [rsp+70h] [rbp+2Fh]
  __int16 v21; // [rsp+78h] [rbp+37h]
  int v22; // [rsp+80h] [rbp+3Fh] BYREF
  int v23; // [rsp+84h] [rbp+43h] BYREF
  __int16 v24; // [rsp+88h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  *(_QWORD *)v18 = retaddr;
  v20 = "101_GetHandlersFromStateRepoHelper";
  v21 = 1227;
  v19 = "shell\\shell32\\syncrootmanager.cpp";
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialCloudFilesRegistration>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CentennialCloudFilesRegistration>::GetCachedFeatureEnabledState();
  LOBYTE(v14) = 3;
  v23 = 3;
  v24 = v14;
  LODWORD(v12) = 101;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_CentennialCloudFilesRegistration>::GetFeaturePropertyCache'::`2'::data,
    0x816BC4u,
    (const struct FEATURE_LOGGED_TRAITS *)&v23,
    1u,
    (__int64)v12,
    1uLL);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v15, v2);
  v3 = (_WORD *)*((_QWORD *)this + 15);
  if ( !v3 || !*v3 )
    goto LABEL_4;
  v22 = 0;
  v17[0] = &v22;
  v17[1] = this;
  CurrentThreadId = GetCurrentThreadId();
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_2e5c37191cada7e7d3d5c713674fa9e8___(
         v8,
         v7,
         CurrentThreadId,
         v17);
  v4 = v9;
  if ( v9 >= 0 )
  {
    v4 = v22;
    if ( v22 < 0 )
    {
      v10 = (unsigned int)v22;
      v11 = 1240LL;
      goto LABEL_13;
    }
LABEL_4:
    v4 = 0;
    goto LABEL_5;
  }
  v10 = (unsigned int)v9;
  v11 = 1239LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)v10);
LABEL_5:
  if ( v4 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (int)v15,
      (struct wil::ThreadErrorContext *)0x816BC4,
      (unsigned int)v18,
      v13);
  if ( *(_QWORD *)v15 )
    *(_DWORD *)(*(_QWORD *)v15 + 16LL) = v16;
  return (unsigned int)v4;
}
