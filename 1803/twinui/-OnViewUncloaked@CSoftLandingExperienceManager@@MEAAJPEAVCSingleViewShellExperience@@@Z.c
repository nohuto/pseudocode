/*
 * XREFs of ?OnViewUncloaked@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18019E8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1801240EC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801BCC24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QEAAJPEAUHWND__@@@Z @ 0x1801BD3F0 (-SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnViewUncloaked(
        CSoftLandingExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v3; // rdx
  HWND v4; // rbx
  HWND Window; // rax
  const char *v6; // r9
  DesktopSingleViewShellExperiencePersonality *v8; // rcx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !TabletModeHelpers::IsTabletMode(this, a2) )
  {
    v4 = ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 5), v3);
    Window = GetWindow(*((HWND *)this + 39), 3u);
    if ( !SetWindowPos(v4, Window, 0, 0, 0, 0, 0x641Bu) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x427,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
               v6);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 12) + 8LL))(
           *((_QWORD *)this + 12),
           &`DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique) )
    {
      v8 = (DesktopSingleViewShellExperiencePersonality *)*((_QWORD *)this + 12);
    }
    else
    {
      v8 = 0LL;
    }
    v9 = DesktopSingleViewShellExperiencePersonality::SetWindowOwner(v8, *((HWND *)this + 39));
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1066LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
  }
  return 0LL;
}
