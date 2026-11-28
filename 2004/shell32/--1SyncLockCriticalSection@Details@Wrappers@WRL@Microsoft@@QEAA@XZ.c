/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18032AE34
 * Callers:
 *     _CPinnedPeopleList::AddPin_::_1_::dtor$0 @ 0x18032B0E2 (_CPinnedPeopleList--AddPin_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::AddPinAtIndex_::_1_::dtor$0 @ 0x18032B330 (_CPinnedPeopleList--AddPinAtIndex_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::GetAt_::_1_::dtor$0 @ 0x18032B622 (_CPinnedPeopleList--GetAt_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::GetPinCount_::_1_::dtor$0 @ 0x18032B8A5 (_CPinnedPeopleList--GetPinCount_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::IsPinned_::_1_::dtor$0 @ 0x18032BA36 (_CPinnedPeopleList--IsPinned_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::MovePin_::_1_::dtor$0 @ 0x18032BC1A (_CPinnedPeopleList--MovePin_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::RemovePin_::_1_::dtor$0 @ 0x18032C29C (_CPinnedPeopleList--RemovePin_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::RuntimeClassInitialize_::_1_::dtor$1 @ 0x18032C437 (_CPinnedPeopleList--RuntimeClassInitialize_--_1_--dtor$1.c)
 *     _CMessageDialogHelper::ShowMessageDialogAndWait_::_1_::dtor$0 @ 0x180358A9F (_CMessageDialogHelper--ShowMessageDialogAndWait_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        _RTL_CRITICAL_SECTION **this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
    *this = 0LL;
  }
}
