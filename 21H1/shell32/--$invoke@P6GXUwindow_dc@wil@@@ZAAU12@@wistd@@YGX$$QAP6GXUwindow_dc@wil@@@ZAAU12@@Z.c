/*
 * XREFs of ??$invoke@P6GXUwindow_dc@wil@@@ZAAU12@@wistd@@YGX$$QAP6GXUwindow_dc@wil@@@ZAAU12@@Z @ 0x699A5E5A
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHDC__@@P6GXUwindow_dc@wil@@@Z$1?close@23@SGX0@ZU?$integral_constant@I$0A@@wistd@@U23@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69D067A2 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHDC__@@P6GXUwindow_dc@wil@@@Z$1-close@.c)
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEJPAVElement@DirectUI@@H@Z @ 0x69D06F84 (-SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEJPAVElement@DirectUI@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __fastcall wistd::invoke<void (__stdcall *)(wil::window_dc),wil::window_dc &>(_DWORD *a1, _DWORD *a2)
{
  return ((int (__thiscall *)(_DWORD, _DWORD, _DWORD))*a1)(*a1, *a2, a2[1]);
}
