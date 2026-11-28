/*
 * XREFs of ??1CEntranceAnimationScheduler@@QEAA@XZ @ 0x18037C690
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x18037E3A0 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x180382110 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall CEntranceAnimationScheduler::~CEntranceAnimationScheduler(CEntranceAnimationScheduler *this)
{
  int v1; // eax
  tagPOINT *pData; // rcx
  int v4; // eax
  DirectUI::Element **v5; // rcx

  v1 = (int)this->_rgEntrancePoints.DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>;
  if ( (v1 & 0x10000000) != 0 )
  {
    pData = this->_rgEntrancePoints._Heap._pData;
    if ( pData )
    {
      DirectUI::HFree(pData);
      this->_rgEntrancePoints._Heap._pData = 0LL;
      v1 = (int)this->_rgEntrancePoints.DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>;
    }
    this->_rgEntrancePoints._Heap._uCapacity = 0;
  }
  *(_DWORD *)&this->_rgEntrancePoints.DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0> = v1 & 0xE0000000;
  v4 = (int)this->_elEntranceElements.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
  if ( (v4 & 0x10000000) != 0 )
  {
    v5 = this->_elEntranceElements._Heap._pData;
    if ( v5 )
    {
      DirectUI::HFree(v5);
      this->_elEntranceElements._Heap._pData = 0LL;
      v4 = (int)this->_elEntranceElements.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
    }
    this->_elEntranceElements._Heap._uCapacity = 0;
  }
  *(_DWORD *)&this->_elEntranceElements.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> = v4 & 0xE0000000;
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&this->_trigger);
}
