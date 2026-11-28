/*
 * XREFs of ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x18034EAB8
 * Callers:
 *     _lambda_7f3181f1b5dd65be8a4a89db74e19a3f_::operator() @ 0x18034E6F0 (_lambda_7f3181f1b5dd65be8a4a89db74e19a3f_--operator().c)
 *     ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0@Z @ 0x18034EC5C (-TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180050DF4 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 */

__int64 __fastcall ClickNoteAppPackagingHelpers::Common::LaunchAppByAppUserModelId(
        ClickNoteAppPackagingHelpers::Common *this,
        const unsigned __int16 *a2)
{
  HMONITOR v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+48h] [rbp+10h] BYREF

  v3 = MonitorFromWindow(0LL, 1u);
  v4 = ActivateApplicationForLaunch((__int64)this, 0LL, (__int64)this, 0, (__int64)v3, &v8);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x76,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
