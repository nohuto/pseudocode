/*
 * XREFs of _lambda_0957fee76181781b18b3a97879f2f2c1_::operator() @ 0x1804963E4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0957fee76181781b18b3a97879f2f2c1___::Run @ 0x180497FA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0957fee76181781b18b3a97879f2f2c1___--Run.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x180497C74 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_0957fee76181781b18b3a97879f2f2c1_::operator()(StateRepoNewMenuCache **a1)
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
  v7[2] = "StateRepoNewMenuCache_RebuildCache";
  v7[1] = "shell\\shell32\\unicpp\\statereponewmenucache.cpp";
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
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v2);
  if ( v3 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v3,
      (__int64)v5,
      (struct wil::ThreadErrorContext *)0x660FCB,
      (__int64)v7);
  if ( *(_QWORD *)v5 )
    *(_DWORD *)(*(_QWORD *)v5 + 16LL) = v6;
  return (unsigned int)v3;
}
