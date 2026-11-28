/*
 * XREFs of ?FireOOBEMonitorEvent@@YAJW4OOBEMonitorEvent@@@Z @ 0x18044ABDC
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x18044B524 (-ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_b7105960b832c1cbf83d0ed17a1fcc8d_::operator() @ 0x18044A350 (_lambda_b7105960b832c1cbf83d0ed17a1fcc8d_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18044B0D4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4R.c)
 */

__int64 FireOOBEMonitorEvent()
{
  bool v0; // dl
  int v1; // eax
  unsigned int v2; // ebx
  int v4[2]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v6[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]
  __int16 v9; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  int Buffer; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0LL;
  *(_QWORD *)v6 = retaddr;
  v7 = "shell\\inc\\oobemonitorhelpers.h";
  v9 = 61;
  Buffer = 5;
  wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::ReportUsageToService();
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v4, v0);
  v1 = lambda_b7105960b832c1cbf83d0ed17a1fcc8d_::operator()(&Buffer);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v1,
      (__int64)v4,
      (struct wil::ThreadErrorContext *)0x52AC36,
      (__int64)v6);
  if ( *(_QWORD *)v4 )
    *(_DWORD *)(*(_QWORD *)v4 + 16LL) = v5;
  return v2;
}
