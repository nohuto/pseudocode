/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::GetShellItemForDefaultBrowserForUrl_::_1_::dtor$0 @ 0x1801A68DF
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18015F440 (--1-$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@.c)
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::GetShellItemForDefaultBrowserForUrl_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 56) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 56) &= ~1u;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>(*(Microsoft::WRL::ComPtr<IAppLayoutItem> **)(a2 + 216));
  }
}
