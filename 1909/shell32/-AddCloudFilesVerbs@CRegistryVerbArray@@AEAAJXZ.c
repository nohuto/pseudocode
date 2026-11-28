/*
 * XREFs of ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18043E440
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x1800B14EC (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180114638 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CA.c)
 *     _lambda_f858394c1941834afff4cb310cf7be96_::operator() @ 0x18043E1B4 (_lambda_f858394c1941834afff4cb310cf7be96_--operator().c)
 */

__int64 __fastcall CRegistryVerbArray::AddCloudFilesVerbs(IUnknown **this)
{
  bool v1; // dl
  int v2; // eax
  unsigned int v3; // ebx
  int v5[2]; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v7[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  IUnknown **v10; // [rsp+60h] [rbp+8h] BYREF

  v7[0] = retaddr;
  v7[1] = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp";
  v7[2] = "AddStateRepoVerbs";
  v8 = 248;
  v10 = this;
  wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsageToService((__int64)this);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v5, v1);
  v2 = lambda_f858394c1941834afff4cb310cf7be96_::operator()(&v10);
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
