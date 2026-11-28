/*
 * XREFs of ??0SyncProviderRecycleBinsContainer@@QAE@XZ @ 0x698DB692
 * Callers:
 *     ??$FrameModule_CreateImpl@VSyncProviderRecycleBinsContainer@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698DB5E1 (--$FrameModule_CreateImpl@VSyncProviderRecycleBinsContainer@@$0A@$00$00@@YGJPAVElement@DirectUI@.c)
 * Callees:
 *     <none>
 */

SyncProviderRecycleBinsContainer *__thiscall SyncProviderRecycleBinsContainer::SyncProviderRecycleBinsContainer(
        SyncProviderRecycleBinsContainer *this)
{
  SyncProviderRecycleBinsContainer *result; // eax

  DirectUI::Element::Element(this);
  *(_DWORD *)this = &SyncProviderRecycleBinsContainer::`vftable'{for `DirectUI::Element'};
  result = this;
  *((_DWORD *)this + 33) = &SyncProviderRecycleBinsContainer::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &SyncProviderRecycleBinsContainer::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &SyncProviderRecycleBinsContainer::`vftable'{for `IFrameModule'};
  *((_DWORD *)this + 37) = &SyncProviderRecycleBinsContainer::`vftable';
  return result;
}
