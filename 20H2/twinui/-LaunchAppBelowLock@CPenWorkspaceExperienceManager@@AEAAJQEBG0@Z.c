/*
 * XREFs of ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x1801F8FA8
 * Callers:
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F9060 (-LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F930C (-LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F946C (-LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?LaunchScreenSketchApp@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x1801F9754 (-LaunchScreenSketchApp@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180047EEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18004FDB0 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18009A7A0 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchAppBelowLock(
        CPenWorkspaceExperienceManager *this,
        WCHAR *a2,
        const WCHAR *a3)
{
  _DWORD *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  _BYTE v9[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v5,
      (unsigned __int8 *)dword_1804C65F0,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v6 = ActivateApplicationForLaunch(a2, a3, (unsigned __int16 *)a2, 0, 0LL, 0LL);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x71E,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  return v7;
}
