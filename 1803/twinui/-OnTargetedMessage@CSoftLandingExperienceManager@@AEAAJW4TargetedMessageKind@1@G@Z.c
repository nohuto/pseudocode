/*
 * XREFs of ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x18019DE3C
 * Callers:
 *     ?OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z @ 0x18003E680 (-OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18019DB7C (-OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18019DDB8 (-OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnTargetedMessage(CSoftLandingExperienceManager *a1, int a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a2 != 1 )
    {
      v2 = -2147418113;
      v3 = 361LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v3,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v2);
      return (unsigned int)v2;
    }
    v2 = CSoftLandingExperienceManager::OnNewNotification(a1);
    if ( v2 < 0 )
    {
      v3 = 357LL;
      goto LABEL_8;
    }
  }
  else
  {
    v2 = CSoftLandingExperienceManager::OnShellReady(a1);
    if ( v2 < 0 )
    {
      v3 = 353LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
