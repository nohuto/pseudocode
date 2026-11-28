/*
 * XREFs of ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x1803D0CBC
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18003ED70 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003C9D4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CA.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_de8134880463aa2ee4b54699010f13b0_::operator() @ 0x1803D0A70 (_lambda_de8134880463aa2ee4b54699010f13b0_--operator().c)
 */

__int64 __fastcall CRegistryVerbArray::AddCloudFilesVerbs(HDSA *this)
{
  bool v1; // dl
  int v2; // eax
  unsigned int v3; // ebx
  int v5[2]; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v7[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  HDSA *v10; // [rsp+60h] [rbp+8h] BYREF

  v7[0] = retaddr;
  v7[1] = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp";
  v7[2] = "AddStateRepoVerbs";
  v8 = 217;
  v10 = this;
  wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsageToService();
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v5, v1);
  v2 = lambda_de8134880463aa2ee4b54699010f13b0_::operator()(&v10);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v2,
      (__int64)v5,
      (struct wil::ThreadErrorContext *)0x561BE2,
      (__int64)v7);
  if ( *(_QWORD *)v5 )
    *(_DWORD *)(*(_QWORD *)v5 + 16LL) = v6;
  return v3;
}
