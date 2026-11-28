/*
 * XREFs of _Microsoft::WRL::Details::Make_CLauncherUIOptions__::_1_::dtor$0 @ 0x18019D34A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCLauncherUIOptions@@@WRL@Microsoft@@QEAA@XZ @ 0x1801A1508 (--1-$ComPtr@VCLauncherUIOptions@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::WRL::Details::Make_CLauncherUIOptions__::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<CLauncherUIOptions>::~ComPtr<CLauncherUIOptions>(*(Microsoft::WRL::ComPtr<CLauncherUIOptions> **)(a2 + 80));
  }
}
