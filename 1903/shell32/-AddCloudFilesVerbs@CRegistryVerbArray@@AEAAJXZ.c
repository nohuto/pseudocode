/*
 * XREFs of ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18043EA70
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180068B6C (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180114CDC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CA.c)
 *     _lambda_f858394c1941834afff4cb310cf7be96_::operator() @ 0x18043E7E4 (_lambda_f858394c1941834afff4cb310cf7be96_--operator().c)
 */

__int64 __fastcall CRegistryVerbArray::AddCloudFilesVerbs(IUnknown **this)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4[2]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v6[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v7; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  IUnknown **v9; // [rsp+60h] [rbp+8h] BYREF

  v6[0] = retaddr;
  v6[1] = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp";
  v6[2] = "AddStateRepoVerbs";
  v7 = 248;
  v9 = this;
  wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsageToService((__int64)this);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v4);
  v1 = lambda_f858394c1941834afff4cb310cf7be96_::operator()(&v9);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v1,
      (__int64)v4,
      (struct wil::ThreadErrorContext *)0x561BE2,
      (__int64)v6);
  if ( *(_QWORD *)v4 )
    *(_DWORD *)(*(_QWORD *)v4 + 16LL) = v5;
  return v2;
}
