/*
 * XREFs of _lambda_0957fee76181781b18b3a97879f2f2c1_::operator() @ 0x180495DB4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0957fee76181781b18b3a97879f2f2c1___::Run @ 0x180497970 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0957fee76181781b18b3a97879f2f2c1___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x180497644 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_0957fee76181781b18b3a97879f2f2c1_::operator()(StateRepoNewMenuCache **a1, bool a2)
{
  StateRepoNewMenuCache *v2; // rbx
  int v3; // eax
  int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v8[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v9; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *a1;
  v8[0] = retaddr;
  v8[2] = "StateRepoNewMenuCache_RebuildCache";
  v8[1] = "shell\\shell32\\unicpp\\statereponewmenucache.cpp";
  v9 = 116;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6, a2);
  v3 = StateRepoNewMenuCache::RebuildCacheWorker(v2);
  v4 = v3;
  if ( v3 >= 0 )
    v4 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x76,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v3);
  if ( v4 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v6,
      (struct wil::ThreadErrorContext *)0x660FCB,
      (__int64)v8);
  if ( *(_QWORD *)v6 )
    *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  return (unsigned int)v4;
}
