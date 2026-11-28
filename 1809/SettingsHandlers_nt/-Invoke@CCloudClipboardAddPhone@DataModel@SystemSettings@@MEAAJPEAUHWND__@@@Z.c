/*
 * XREFs of ?Invoke@CCloudClipboardAddPhone@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800735B0
 * Callers:
 *     <none>
 * Callees:
 *     LaunchCloudExperienceHostAsyncWithCallback__lambda_d04cf40f288e17d01b1a074ea3c9356d___ @ 0x18007052C (LaunchCloudExperienceHostAsyncWithCallback__lambda_d04cf40f288e17d01b1a074ea3c9356d___.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCloudClipboardAddPhone::Invoke(
        SystemSettings::DataModel::CCloudClipboardAddPhone *this,
        HWND a2,
        __int64 a3,
        char a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = LaunchCloudExperienceHostAsyncWithCallback__lambda_d04cf40f288e17d01b1a074ea3c9356d_(
         (__int64)this,
         (unsigned int)a2,
         a3,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x251,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}
