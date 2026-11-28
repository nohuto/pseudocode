/*
 * XREFs of ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180160AD4
 * Callers:
 *     ??$ZeroStateDataIfSizeInconsistent@K@details@wil@@YAXPEAKKK@Z @ 0x180079A64 (--$ZeroStateDataIfSizeInconsistent@K@details@wil@@YAXPEAKKK@Z.c)
 *     ?ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJAEAW4KeyboardLayoutMode@@@Z @ 0x180160B18 (-ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJAEAW4KeyboardLayoutMode@@@Z.c)
 *     ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x1801A06A4 (-IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@.c)
 *     ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x18022B228 (-GetBoolMDMPolicyWrapper@@YA_NPEBG@Z.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x180102148 (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_HrMsg(
        wil::details::in1diag3 *this,
        unsigned __int16 *a2,
        __int64 a3,
        const char *a4,
        unsigned __int64 a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v6 = (unsigned int)a4;
  wil::details::ReportFailure_HrMsg((__int64)this, a2, a3, (__int64)a4, v8, retaddr, 2, (int)a4, a5, (char *)&a6);
  return v6;
}
