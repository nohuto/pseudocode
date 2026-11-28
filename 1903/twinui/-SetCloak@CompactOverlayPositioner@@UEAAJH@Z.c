/*
 * XREFs of ?SetCloak@CompactOverlayPositioner@@UEAAJH@Z @ 0x18009DC80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayPositioner::SetCloak(CompactOverlayPositioner *this, unsigned int cloak)
{
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // rsi
  CImmersiveShellComponent::ISC_SERVICE *i; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]

  parrayT = this->_rgPublish._parrayT;
  for ( i = *(CImmersiveShellComponent::ISC_SERVICE **)&parrayT->guidService.Data1;
        ;
        i = *(CImmersiveShellComponent::ISC_SERVICE **)&i->guidService.Data1 )
  {
    if ( i == parrayT )
      return 0LL;
    v6 = i->punk->__vftable[4].QueryInterface(i->punk, (const _GUID *)1, (void **)cloak);
    v7 = v6;
    if ( v6 < 0 )
      break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x217u,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v6);
  return v7;
}
