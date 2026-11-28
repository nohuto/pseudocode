/*
 * XREFs of ?PopulateFolder@CFilePlaceholder@@UEAAJXZ @ 0x1803C9600
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_965014de11c4675784c1a28990df9474_::operator() @ 0x1803C79C4 (_lambda_965014de11c4675784c1a28990df9474_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803C9904 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@wil@@CAX_.c)
 */

__int64 __fastcall CFilePlaceholder::PopulateFolder(CFilePlaceholder *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4[2]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v6[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v7; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  char *v9; // [rsp+60h] [rbp+8h] BYREF

  v9 = (char *)this - 16;
  v6[0] = retaddr;
  v6[1] = "shell\\shell32\\fileplaceholder.cpp";
  v6[2] = "PopulateFolder";
  v7 = 987;
  wil::Feature<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::ReportUsageToService();
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v4);
  v1 = lambda_965014de11c4675784c1a28990df9474_::operator()((__int64)&v9);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v1,
      (__int64)v4,
      (struct wil::ThreadErrorContext *)0xA2788E,
      (__int64)v6);
  if ( *(_QWORD *)v4 )
    *(_DWORD *)(*(_QWORD *)v4 + 16LL) = v5;
  return v2;
}
