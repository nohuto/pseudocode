/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x69B37108
 * Callers:
 *     ?AddPin@CPinnedPeopleList@@UAGJPBGW4PeopleEventSource@@@Z @ 0x69B37220 (-AddPin@CPinnedPeopleList@@UAGJPBGW4PeopleEventSource@@@Z.c)
 *     ?AddPinAtIndex@CPinnedPeopleList@@UAGJPBGIW4PeopleEventSource@@@Z @ 0x69B372B0 (-AddPinAtIndex@CPinnedPeopleList@@UAGJPBGIW4PeopleEventSource@@@Z.c)
 *     ?GetAt@CPinnedPeopleList@@UAGJIPAGI@Z @ 0x69B375B0 (-GetAt@CPinnedPeopleList@@UAGJIPAGI@Z.c)
 *     ?MovePin@CPinnedPeopleList@@UAGJII@Z @ 0x69B37840 (-MovePin@CPinnedPeopleList@@UAGJII@Z.c)
 *     ?RemovePin@CPinnedPeopleList@@UAGJPBGW4PeopleEventSource@@@Z @ 0x69B37DB0 (-RemovePin@CPinnedPeopleList@@UAGJPBGW4PeopleEventSource@@@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QAEJW4tagCOWAIT_FLAGS@@@Z @ 0x69B5CF83 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QAEJW4tagCOWAIT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        LPCRITICAL_SECTION *this)
{
  if ( *this )
  {
    LeaveCriticalSection(*this);
    *this = 0;
  }
}
