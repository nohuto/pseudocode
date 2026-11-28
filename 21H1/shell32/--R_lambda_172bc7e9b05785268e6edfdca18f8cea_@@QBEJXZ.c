/*
 * XREFs of ??R_lambda_172bc7e9b05785268e6edfdca18f8cea_@@QBEJXZ @ 0x699A2DB5
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x699A3470 (-Run@-$CTaskWrapper@V_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AAEJXZ @ 0x69C722E0 (-RebuildCacheWorker@StateRepoNewMenuCache@@AAEJXZ.c)
 */

int __thiscall _lambda_172bc7e9b05785268e6edfdca18f8cea_::operator()(StateRepoNewMenuCache **this)
{
  StateRepoNewMenuCache *v1; // esi
  void *v2; // eax
  int v3; // esi
  struct wil::ThreadErrorContext *v5; // [esp+0h] [ebp-38h]
  const char *v6; // [esp+4h] [ebp-34h]
  const struct DiagnosticsInfo *v7; // [esp+8h] [ebp-30h]
  struct DiagnosticsInfo v8; // [esp+10h] [ebp-28h] BYREF
  const char *v9; // [esp+18h] [ebp-20h]
  __int16 v10; // [esp+1Ch] [ebp-1Ch]
  _BYTE v11[20]; // [esp+20h] [ebp-18h] BYREF
  int v12; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  v1 = *this;
  v8.cost = retaddr;
  v8.flags = (ULONG)"shell\\shell32\\unicpp\\statereponewmenucache.cpp";
  v9 = "StateRepoNewMenuCache_RebuildCache";
  v10 = 116;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11);
  v12 = 0;
  v2 = (void *)StateRepoNewMenuCache::RebuildCacheWorker(v1);
  v3 = (int)v2;
  if ( (int)v2 >= 0 )
    v3 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      v2,
      (unsigned int)v5,
      v6,
      (int)v7);
  if ( v3 < 0 )
    wil::details::ReportFeatureError((wil::details *)0x660FCB, &v8, v5, (unsigned int)v6, v7);
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v11);
  return v3;
}
