/*
 * XREFs of ??0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z @ 0x18010D0C4
 * Callers:
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportFeatureCaughtException@details@wil@@YAXAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@PEAX@Z @ 0x1801C91AC (-ReportFeatureCaughtException@details@wil@@YAXAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@PE.c)
 * Callees:
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ @ 0x1801A2EB8 (-StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ.c)
 */

struct DiagnosticsInfo *__fastcall wil::details::StagingFailureInformation::StagingFailureInformation(
        struct DiagnosticsInfo *this,
        const struct wil::FailureInfo *a2,
        const struct DiagnosticsInfo *a3,
        void *a4)
{
  bool (*v7)(void *, unsigned int *, char *, unsigned __int64); // r10
  char v8; // al
  struct DiagnosticsInfo *v9; // rdx
  char v10; // al
  const char *v11; // r9
  const char *ModuleName; // rax
  __int64 v13; // rcx
  struct DiagnosticsInfo *v14; // rdx
  char v15; // al

  memset_0(this, 0, 0x68uLL);
  v7 = wil::details::g_pfnGetModuleInformation;
  this->cost = *((_DWORD *)a2 + 1);
  LOWORD(this->flags) = *((_WORD *)a2 + 28);
  this[1] = *(struct DiagnosticsInfo *)((char *)a2 + 48);
  LOBYTE(this[13].cost) = 0;
  if ( v7 )
  {
    v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, struct DiagnosticsInfo *, __int64))v7)(0LL, 0LL, &this[13], 64LL);
    v7 = wil::details::g_pfnGetModuleInformation;
  }
  else
  {
    v8 = 0;
  }
  if ( v8 )
    this[2] = (struct DiagnosticsInfo)&this[13];
  v9 = this + 4;
  this[3] = *(struct DiagnosticsInfo *)((char *)a2 + 120);
  LOBYTE(this[21].cost) = 0;
  if ( this != (struct DiagnosticsInfo *)-32LL )
    v9->cost = 0;
  if ( v7 )
  {
    v10 = ((__int64 (__fastcall *)(_QWORD, struct DiagnosticsInfo *, struct DiagnosticsInfo *, __int64))v7)(
            *((_QWORD *)a2 + 17),
            v9,
            &this[21],
            64LL);
    v7 = wil::details::g_pfnGetModuleInformation;
  }
  else
  {
    v10 = 0;
  }
  if ( v10 )
    this[5] = (struct DiagnosticsInfo)&this[21];
  v11 = (const char *)*((_QWORD *)a2 + 2);
  if ( v11 && *(_WORD *)v11 )
  {
    wil::details::StringCchPrintfA((wil::details *)&this[37], (char *)0x60, (unsigned __int64)"%ws", v11);
    v7 = wil::details::g_pfnGetModuleInformation;
    this[6] = (struct DiagnosticsInfo)&this[37];
  }
  LOWORD(this[7].cost) = a3[3].cost;
  this[8] = a3[1];
  if ( wil::details::g_pfnGetModuleName )
  {
    ModuleName = wil::details::g_pfnGetModuleName();
    v7 = wil::details::g_pfnGetModuleInformation;
    this[9] = (struct DiagnosticsInfo)ModuleName;
  }
  v13 = (__int64)*a3;
  v14 = this + 10;
  LOBYTE(this[29].cost) = 0;
  if ( this != (struct DiagnosticsInfo *)-80LL )
    v14->cost = 0;
  if ( v7 )
    v15 = ((__int64 (__fastcall *)(__int64, struct DiagnosticsInfo *, struct DiagnosticsInfo *, __int64))v7)(
            v13,
            v14,
            &this[29],
            64LL);
  else
    v15 = 0;
  if ( v15 )
    this[11] = (struct DiagnosticsInfo)&this[29];
  this[12] = a3[2];
  return this;
}
