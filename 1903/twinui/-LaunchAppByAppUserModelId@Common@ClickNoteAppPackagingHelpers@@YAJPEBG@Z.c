/*
 * XREFs of ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x18036F5EC
 * Callers:
 *     _lambda_b9a4c4137425b977a53e6216e3fb1690_::operator() @ 0x1800C0644 (_lambda_b9a4c4137425b977a53e6216e3fb1690_--operator().c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365FB8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0@Z @ 0x18036F764 (-TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180064D68 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 */

__int64 __fastcall ClickNoteAppPackagingHelpers::Common::LaunchAppByAppUserModelId(const wchar_t *aumid)
{
  HMONITOR hMonitor; // rax
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pid; // [rsp+48h] [rbp+10h] BYREF

  hMonitor = MonitorFromWindow(0LL, 1u);
  v3 = ActivateApplicationForLaunch(aumid, 0LL, aumid, AOI_NONE, hMonitor, &pid);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x78u,
    "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
    v3);
  return v4;
}
