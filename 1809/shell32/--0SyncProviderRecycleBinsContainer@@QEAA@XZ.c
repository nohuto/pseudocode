/*
 * XREFs of ??0SyncProviderRecycleBinsContainer@@QEAA@XZ @ 0x18001A458
 * Callers:
 *     ??$FrameModule_CreateImpl@VSyncProviderRecycleBinsContainer@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18001A374 (--$FrameModule_CreateImpl@VSyncProviderRecycleBinsContainer@@$0A@$00$00@@YAJPEAVElement@DirectUI.c)
 * Callees:
 *     ??0CFrameModule@@QEAA@XZ @ 0x1800776BC (--0CFrameModule@@QEAA@XZ.c)
 */

SyncProviderRecycleBinsContainer *__fastcall SyncProviderRecycleBinsContainer::SyncProviderRecycleBinsContainer(
        SyncProviderRecycleBinsContainer *this)
{
  CFrameModule::CFrameModule(this);
  *(_QWORD *)this = &SyncProviderRecycleBinsContainer::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &SyncProviderRecycleBinsContainer::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &SyncProviderRecycleBinsContainer::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &SyncProviderRecycleBinsContainer::`vftable'{for `IFrameModule'};
  *((_QWORD *)this + 29) = &SyncProviderRecycleBinsContainer::`vftable';
  return this;
}
