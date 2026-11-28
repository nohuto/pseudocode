/*
 * XREFs of ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180461BF8
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180078174 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180125748 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_761daf350208b3b1ce902801db8edead_::operator() @ 0x18046191C (_lambda_761daf350208b3b1ce902801db8edead_--operator().c)
 */

// Hidden C++ exception states: #wind=1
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

  v9 = this;
  v6[0] = retaddr;
  v6[1] = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp";
  v6[2] = "AddStateRepoVerbs";
  v7 = 249;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
    1u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v4);
  v1 = lambda_761daf350208b3b1ce902801db8edead_::operator()(&v9);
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
