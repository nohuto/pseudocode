/*
 * XREFs of ??0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z @ 0x18010558C
 * Callers:
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportFeatureCaughtException@details@wil@@YAXAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@PEAX@Z @ 0x1801CBE20 (-ReportFeatureCaughtException@details@wil@@YAXAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@PE.c)
 * Callees:
 *     ?GetModuleInformationFromAddress@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x1801056A8 (-GetModuleInformationFromAddress@details@wil@@YA_NPEAXPEAIPEAD_K@Z.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ @ 0x1801A4E78 (-StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ.c)
 */

struct DiagnosticsInfo *__fastcall wil::details::StagingFailureInformation::StagingFailureInformation(
        struct DiagnosticsInfo *this,
        const struct wil::FailureInfo *a2,
        const struct DiagnosticsInfo *a3,
        void *a4)
{
  char *v7; // r9
  bool (*v8)(void *, unsigned int *, char *, unsigned __int64); // rax
  char v9; // al
  wil::details *v10; // rcx
  char *v11; // r9
  unsigned __int64 v13; // [rsp+20h] [rbp-28h]
  unsigned __int64 v14; // [rsp+20h] [rbp-28h]

  memset_0(this, 0, 0x68uLL);
  this->cost = *((_DWORD *)a2 + 1);
  LOWORD(this->flags) = *((_WORD *)a2 + 28);
  this[1] = *(struct DiagnosticsInfo *)((char *)a2 + 48);
  v8 = wil::details::g_pfnGetModuleInformation;
  LOBYTE(this[13].cost) = 0;
  if ( v8 )
    v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD, struct DiagnosticsInfo *, __int64))v8)(0LL, 0LL, &this[13], 64LL);
  else
    v9 = 0;
  if ( v9 )
    this[2] = (struct DiagnosticsInfo)&this[13];
  v10 = (wil::details *)*((_QWORD *)a2 + 17);
  this[3] = *(struct DiagnosticsInfo *)((char *)a2 + 120);
  if ( wil::details::GetModuleInformationFromAddress(v10, &this[4], (unsigned int *)&this[21], v7, v13) )
    this[5] = (struct DiagnosticsInfo)&this[21];
  v11 = (char *)*((_QWORD *)a2 + 2);
  if ( v11 && *(_WORD *)v11 )
  {
    wil::details::StringCchPrintfA((wil::details *)&this[37], (char *)0x60, (unsigned __int64)"%ws", v11);
    this[6] = (struct DiagnosticsInfo)&this[37];
  }
  LOWORD(this[7].cost) = a3[3].cost;
  this[8] = a3[1];
  if ( wil::details::g_pfnGetModuleName )
    this[9] = (struct DiagnosticsInfo)wil::details::g_pfnGetModuleName();
  if ( wil::details::GetModuleInformationFromAddress(
         *(wil::details **)a3,
         &this[10],
         (unsigned int *)&this[29],
         v11,
         v14) )
  {
    this[11] = (struct DiagnosticsInfo)&this[29];
  }
  this[12] = a3[2];
  return this;
}
