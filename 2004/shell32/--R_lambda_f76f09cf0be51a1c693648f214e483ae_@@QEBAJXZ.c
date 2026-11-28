/*
 * XREFs of ??R_lambda_f76f09cf0be51a1c693648f214e483ae_@@QEBAJXZ @ 0x1800B7890
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_f76f09cf0be51a1c693648f214e483ae_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800B7880 (-Run@-$CTaskWrapper@V_lambda_f76f09cf0be51a1c693648f214e483ae_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x180044B70 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_f76f09cf0be51a1c693648f214e483ae_::operator()(StateRepoNewMenuCache **a1)
{
  StateRepoNewMenuCache *v1; // rbx
  int v2; // eax
  int v3; // ebx
  int v5[2]; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v7[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = *a1;
  v7[0] = retaddr;
  v7[1] = "shell\\shell32\\unicpp\\statereponewmenucache.cpp";
  v7[2] = "StateRepoNewMenuCache_RebuildCache";
  v8 = 116;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v5);
  v2 = StateRepoNewMenuCache::RebuildCacheWorker(v1);
  v3 = v2;
  if ( v2 >= 0 )
    v3 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x76,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v2,
      v5[0]);
  if ( v3 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v3,
      (int)v5,
      (struct wil::ThreadErrorContext *)0x660FCB,
      (unsigned int)v7,
      *(const struct DiagnosticsInfo **)v5);
  if ( *(_QWORD *)v5 )
    *(_DWORD *)(*(_QWORD *)v5 + 16LL) = v6;
  return (unsigned int)v3;
}
