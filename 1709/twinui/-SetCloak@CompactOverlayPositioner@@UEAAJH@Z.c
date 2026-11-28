/*
 * XREFs of ?SetCloak@CompactOverlayPositioner@@UEAAJH@Z @ 0x1800E4030
 * Callers:
 *     ?MultitaskingViewDismissed@CompactOverlayManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800E3FA0 (-MultitaskingViewDismissed@CompactOverlayManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
    v6 = i->punk->__vftable[3].QueryInterface(i->punk, (const _GUID *)1, (void **)cloak);
    v7 = v6;
    if ( v6 < 0 )
      break;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1CEu,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v6);
  return v7;
}
