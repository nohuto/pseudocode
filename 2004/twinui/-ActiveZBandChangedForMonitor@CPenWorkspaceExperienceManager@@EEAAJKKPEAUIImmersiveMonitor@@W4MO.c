/*
 * XREFs of ?ActiveZBandChangedForMonitor@CPenWorkspaceExperienceManager@@EEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1801F41F0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004AEEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18004FC50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801FAEA8 (-StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ActiveZBandChangedForMonitor(__int64 a1, __int64 a2, int a3)
{
  _DWORD *v5; // rcx
  int started; // eax
  int v8; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+60h] [rbp-18h]
  int v12; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   a1,
                   _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 5u )
  {
    v12 = 0;
    v10 = &v8;
    v8 = a3;
    v11 = 4;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v5,
      (unsigned __int8 *)dword_1804C6653,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  }
  if ( a3 == 1 || a3 == 5 || (unsigned int)(a3 - 8) <= 4 )
  {
    started = CPenWorkspaceExperienceManager::StartDismiss((CPenWorkspaceExperienceManager *)(a1 - 48));
    if ( started < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x319,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)started);
  }
  return 0LL;
}
