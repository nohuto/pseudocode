/*
 * XREFs of ??0COtherUsersBarrierPage@@QAE@XZ @ 0x69BFBA9A
 * Callers:
 *     ??$FrameModule_CreateImpl@VCOtherUsersBarrierPage@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69BFBA19 (--$FrameModule_CreateImpl@VCOtherUsersBarrierPage@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPA.c)
 * Callees:
 *     <none>
 */

COtherUsersBarrierPage *__thiscall COtherUsersBarrierPage::COtherUsersBarrierPage(COtherUsersBarrierPage *this)
{
  COtherUsersBarrierPage *result; // eax

  DirectUI::Element::Element(this);
  *(_DWORD *)this = &COtherUsersBarrierPage::`vftable'{for `DirectUI::Element'};
  result = this;
  *((_DWORD *)this + 33) = &COtherUsersBarrierPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &COtherUsersBarrierPage::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &COtherUsersBarrierPage::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &COtherUsersBarrierPage::`vftable'{for `IFrameFocusHost'};
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 40) = 0;
  return result;
}
