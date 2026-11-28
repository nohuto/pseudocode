/*
 * XREFs of ??0StagingFailureInformation@details@wil@@QAE@ABUFailureInfo@2@ABUDiagnosticsInfo@2@PAX@Z @ 0x69A37201
 * Callers:
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ?ReportFeatureCaughtException@details@wil@@YGXAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@PAX@Z @ 0x69A4416A (-ReportFeatureCaughtException@details@wil@@YGXAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@PAX@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?StringCchPrintfA@details@wil@@YAJPADIPBDZZ @ 0x69A1E587 (-StringCchPrintfA@details@wil@@YAJPADIPBDZZ.c)
 *     ?GetModuleInformationFromAddress@details@wil@@YG_NPAXPAIPADI@Z @ 0x69A3796E (-GetModuleInformationFromAddress@details@wil@@YG_NPAXPAIPADI@Z.c)
 */

wil::details::StagingFailureInformation *__thiscall wil::details::StagingFailureInformation::StagingFailureInformation(
        wil::details::StagingFailureInformation *this,
        const struct wil::FailureInfo *a2,
        const struct DiagnosticsInfo *a3,
        void *a4)
{
  void *v5; // ecx
  void *v6; // ecx
  _WORD *v7; // eax
  const char *(__stdcall *v8)(); // ebx
  size_t v10; // [esp-4h] [ebp-10h]
  void *v11; // [esp-4h] [ebp-10h]
  unsigned int *v12; // [esp+0h] [ebp-Ch]
  unsigned int *v13; // [esp+0h] [ebp-Ch]
  unsigned int *v14; // [esp+0h] [ebp-Ch]
  char *v15; // [esp+4h] [ebp-8h]
  char *v16; // [esp+4h] [ebp-8h]
  char *v17; // [esp+4h] [ebp-8h]
  unsigned int v18; // [esp+8h] [ebp-4h]
  unsigned int v19; // [esp+8h] [ebp-4h]
  unsigned int v20; // [esp+8h] [ebp-4h]

  LODWORD(v10) = 56;
  memset(this, 0, v10);
  *(_DWORD *)this = *((_DWORD *)a2 + 1);
  *((_WORD *)this + 2) = *((_WORD *)a2 + 16);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 7);
  if ( wil::details::GetModuleInformationFromAddress(
         (wil::details::StagingFailureInformation *)((char *)this + 56),
         v11,
         v12,
         v15,
         v18) )
  {
    *((_DWORD *)this + 3) = (char *)this + 56;
  }
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 17);
  if ( wil::details::GetModuleInformationFromAddress(
         (wil::details::StagingFailureInformation *)((char *)this + 120),
         v5,
         v13,
         v16,
         v19) )
  {
    *((_DWORD *)this + 6) = (char *)this + 120;
  }
  v7 = (_WORD *)*((_DWORD *)a2 + 3);
  if ( v7 )
  {
    v6 = 0;
    if ( *v7 )
    {
      wil::details::StringCchPrintfA(
        (wil::details::StagingFailureInformation *)((char *)this + 248),
        (char *)0x60,
        (unsigned int)"%ws",
        *((const char **)a2 + 3));
      *((_DWORD *)this + 7) = (char *)this + 248;
    }
  }
  v8 = wil::details::g_pfnGetModuleName;
  *((_WORD *)this + 16) = a3[1].flags;
  *((_DWORD *)this + 9) = a3->flags;
  if ( v8 )
    *((_DWORD *)this + 10) = ((int (__thiscall *)(const char *(__stdcall *)()))v8)(v8);
  if ( wil::details::GetModuleInformationFromAddress(
         (wil::details::StagingFailureInformation *)((char *)this + 184),
         v6,
         v14,
         v17,
         v20) )
  {
    *((_DWORD *)this + 12) = (char *)this + 184;
  }
  *((_DWORD *)this + 13) = a3[1].cost;
  return this;
}
