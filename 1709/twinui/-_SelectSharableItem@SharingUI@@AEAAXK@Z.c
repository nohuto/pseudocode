/*
 * XREFs of ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1803DC7A8
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803D9D60 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x1803DD340 (-_UpdateMainView@SharingUI@@AEAAXXZ.c)
 * Callees:
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qd @ 0x1801CAECC (WPP_SF_qd.c)
 *     ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x1803B8F24 (-FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x1803D93A8 (-HandleMinShareIfNecessary@SharingUI@@AEAAJXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x1803DAEC4 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x1803DBB88 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1803DCFDC (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     WPP_SF_qddd @ 0x1803DD5FC (WPP_SF_qddd_ea_1803DD5FC.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180471EEC (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

void __fastcall SharingUI::_SelectSharableItem(SharingUI *this, unsigned int index)
{
  SHARABLE_ITEM_DESCRIPTOR *p_itemDescriptor; // r14
  int _a2; // eax
  int _a4; // ebx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  IDataTransferBroker *ptr; // rbx
  const _GUID *v10; // r8
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  _MCGEN_TRACE_CONTEXT *v13; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszErrorMessage; // [rsp+40h] [rbp-20h] BYREF
  HRESULT hrSource; // [rsp+80h] [rbp+20h] BYREF

  memset(&spszErrorMessage, 0, sizeof(spszErrorMessage));
  p_itemDescriptor = &this->_itemDescriptor;
  FreeSharableItemDescriptor(&this->_itemDescriptor);
  _a2 = this->_spSharingPlatform.ptr_->GetSharableItemDescription(
          this->_spSharingPlatform.ptr_,
          index,
          p_itemDescriptor);
  _a4 = _a2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Bu, WPP_7ccb17aafb3b3ec370b0563ae368752c_Traceguids, this, _a2);
  }
  if ( _a4 < 0 )
    goto LABEL_17;
  v7 = StrToID(L"eSelectorButton");
  Descendent = DirectUI::Element::FindDescendent(this, v7);
  _a4 = DUI_SetDescendentElementText(Descendent, L"eTitle", p_itemDescriptor->pszTitle, 0LL);
  if ( _a4 < 0 )
    goto LABEL_17;
  ptr = this->_spSharingPlatform.ptr_;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszErrorMessage);
  spszErrorMessage._cchStringData = -1LL;
  spszErrorMessage._cchStringDataCapacity = -1LL;
  _a4 = ptr->SelectSharableItem(ptr, index, &hrSource, &spszErrorMessage._pszStringData);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Cu, v10, this, index, _a4, hrSource);
  }
  if ( _a4 < 0 )
    goto LABEL_17;
  _a4 = hrSource;
  if ( hrSource < 0 )
    goto LABEL_17;
  _a4 = SharingUI::_EnumSharingTargets(this);
  if ( _a4 < 0 )
    goto LABEL_17;
  v11 = StrToID(L"eMainView");
  v12 = DirectUI::Element::FindDescendent(this, v11);
  SharingUI::_TransitionViewTo(this, v12, 1);
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0z(v13, &PerfTrack_Share_InvokeToApplistShown_Stop, this->_spszSourceAppID._psz);
  _a4 = SharingUI::HandleMinShareIfNecessary(this);
  if ( _a4 < 0 )
LABEL_17:
    SharingUI::_ConvertHResultIntoUserMessage(
      this,
      0,
      (const _GUID *)(unsigned int)_a4,
      spszErrorMessage._pszStringData,
      1);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszErrorMessage);
}
