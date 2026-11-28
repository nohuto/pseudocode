/*
 * XREFs of _Microsoft::WRL::Details::Make_ComponentUIHostedAppFrame__::_1_::dtor$0 @ 0x180365192
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VComponentUIHostedAppFrame@@@WRL@Microsoft@@QEAA@XZ @ 0x180365588 (--1-$ComPtr@VComponentUIHostedAppFrame@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::WRL::Details::Make_ComponentUIHostedAppFrame__::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<ComponentUIHostedAppFrame>::~ComPtr<ComponentUIHostedAppFrame>(*(Microsoft::WRL::ComPtr<ComponentUIHostedAppFrame> **)(a2 + 80));
  }
}
