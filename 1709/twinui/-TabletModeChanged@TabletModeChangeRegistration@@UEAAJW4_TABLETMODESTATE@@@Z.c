/*
 * XREFs of ?TabletModeChanged@TabletModeChangeRegistration@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1802ED790
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeChangeRegistration::TabletModeChanged(
        TabletModeChangeRegistration *this,
        __int64 tabletMode)
{
  ITabletModeChangeListener *pHandler; // rcx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  pHandler = this->_pHandler;
  if ( !pHandler )
    return 0LL;
  v3 = pHandler->TabletModeChanged(pHandler, (_TABLETMODESTATE)tabletMode);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0xB6u, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v3);
  return v4;
}
