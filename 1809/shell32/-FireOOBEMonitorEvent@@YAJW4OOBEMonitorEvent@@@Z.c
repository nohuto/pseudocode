/*
 * XREFs of ?FireOOBEMonitorEvent@@YAJW4OOBEMonitorEvent@@@Z @ 0x1804BD768
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x1804BE11C (-ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_b7105960b832c1cbf83d0ed17a1fcc8d_::operator() @ 0x1804BCE68 (_lambda_b7105960b832c1cbf83d0ed17a1fcc8d_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1804BDCB0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4R.c)
 */

__int64 FireOOBEMonitorEvent()
{
  int v0; // eax
  unsigned int v1; // ebx
  int v3[2]; // [rsp+20h] [rbp-38h] BYREF
  int v4; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v5[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]
  __int16 v8; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  int Buffer; // [rsp+60h] [rbp+8h] BYREF

  v7 = 0LL;
  *(_QWORD *)v5 = retaddr;
  v6 = "shell\\inc\\oobemonitorhelpers.h";
  v8 = 61;
  Buffer = 5;
  wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::ReportUsageToService();
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v3);
  v0 = lambda_b7105960b832c1cbf83d0ed17a1fcc8d_::operator()(&Buffer);
  v1 = v0;
  if ( v0 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v0,
      (__int64)v3,
      (struct wil::ThreadErrorContext *)0x52AC36,
      (__int64)v5);
  if ( *(_QWORD *)v3 )
    *(_DWORD *)(*(_QWORD *)v3 + 16LL) = v4;
  return v1;
}
