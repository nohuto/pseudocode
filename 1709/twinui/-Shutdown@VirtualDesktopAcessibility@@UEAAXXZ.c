/*
 * XREFs of ?Shutdown@VirtualDesktopAcessibility@@UEAAXXZ @ 0x18044C7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x1801E356C (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

void __fastcall VirtualDesktopAcessibility::Shutdown(VirtualDesktopAcessibility *this)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = SmartCookie::Unregister((SmartCookie *)&this->marshaller_);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x62u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopaccessibility.cpp",
      v1);
}
