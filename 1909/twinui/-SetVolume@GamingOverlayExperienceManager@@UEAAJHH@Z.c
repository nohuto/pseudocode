/*
 * XREFs of ?SetVolume@GamingOverlayExperienceManager@@UEAAJHH@Z @ 0x180254D20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::SetVolume(GamingOverlayExperienceManager *this, int a2, int a3)
{
  GamingAudio::AppList *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (GamingAudio::AppList *)*((_QWORD *)this + 107);
  if ( v3 )
    return GamingAudio::AppList::SetVolume(v3, a2, a3);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8F5,
    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
