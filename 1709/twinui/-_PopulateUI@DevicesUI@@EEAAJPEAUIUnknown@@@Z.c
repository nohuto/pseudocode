/*
 * XREFs of ?_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804B5550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_PlayToPopulateUI@DevicesUI@@AEAAJXZ @ 0x1804B53A0 (-_PlayToPopulateUI@DevicesUI@@AEAAJXZ.c)
 *     ?_PrintPopulateUI@DevicesUI@@AEAAJXZ @ 0x1804B5B18 (-_PrintPopulateUI@DevicesUI@@AEAAJXZ.c)
 *     ?_ProjectPopulateUI@DevicesUI@@AEAAJXZ @ 0x1804B6154 (-_ProjectPopulateUI@DevicesUI@@AEAAJXZ.c)
 */

__int64 __fastcall DevicesUI::_PopulateUI(DevicesUI *this, IUnknown *__formal)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  bool v10; // zf
  int Error; // ebx
  HWND__ *v12; // rax
  DWORD Time; // eax
  IDevicesFlowProvider *ptr; // rdi
  int v15; // eax

  v3 = StrToID(L"eSeeAll");
  this->_peSeeAll = DirectUI::Element::FindDescendent(this, v3);
  v4 = StrToID(L"eGeneralError");
  this->_peError = DirectUI::Element::FindDescendent(this, v4);
  v5 = StrToID(L"eProgressTitle");
  this->_peProgressTitle = DirectUI::Element::FindDescendent(this, v5);
  v6 = StrToID(L"eProgressContainer");
  this->_peProgressContainer = DirectUI::Element::FindDescendent(this, v6);
  v7 = StrToID(L"eProgressMessage");
  this->_peProgressMessage = DirectUI::Element::FindDescendent(this, v7);
  v8 = StrToID(L"eAddDevice");
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  v10 = !this->_fAppInvoked;
  this->_peAddDeviceLink = Descendent;
  if ( !v10 )
  {
    Error = this->_spFlowProvider.ptr_->SetPickerEvent(this->_spFlowProvider.ptr_, this->_ahPickersDismissed._obj);
    if ( Error < 0 )
      goto LABEL_16;
    Error = this->_spFlowProvider.ptr_->SetApplicationId(this->_spFlowProvider.ptr_, this->_spszSourceAppID._psz);
    if ( Error < 0 )
      goto LABEL_16;
  }
  v12 = (HWND__ *)SHCreateWorkerWindowW(DevicesUI::s_ProxyWndProc, 0LL, 0LL, 0LL, 0LL, this);
  this->_hwndMsgProxy = v12;
  if ( !v12 )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_16;
  }
  this->_timerShowInitialUI.id = SetTimer(
                                   this->_hwndMsgProxy,
                                   this->_timerShowInitialUI.seed,
                                   this->_timerShowInitialUI.msPeriod,
                                   0LL);
  Time = timeGetTime();
  ptr = this->_spFlowProvider.ptr_;
  this->_startTime = Time;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spDeviceElementSource);
  Error = ptr->AcquireDeviceSource(
            ptr,
            this->_dfFlags,
            &this->_fSourceRequiresEnumeration,
            &this->_spDeviceElementSource.ptr_);
  if ( Error < 0 )
    goto LABEL_16;
  Error = this->_spFlowProvider.ptr_->ConnectUI(
            this->_spFlowProvider.ptr_,
            this->_dfFlags,
            this->_hwndMsgProxy,
            &this->_pFlowContract);
  if ( Error < 0 )
    goto LABEL_16;
  switch ( this->_dfFlags )
  {
    case DFF_PRINT:
      v15 = DevicesUI::_PrintPopulateUI(this);
LABEL_15:
      Error = v15;
      if ( v15 >= 0 )
        return (unsigned int)Error;
      goto LABEL_16;
    case DFF_PLAYTO:
      v15 = DevicesUI::_PlayToPopulateUI(this);
      goto LABEL_15;
    case DFF_PROJECT:
      v15 = DevicesUI::_ProjectPopulateUI(this);
      goto LABEL_15;
  }
  Error = -2147418113;
LABEL_16:
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_DisplayUI_Stop, 0);
  return (unsigned int)Error;
}
