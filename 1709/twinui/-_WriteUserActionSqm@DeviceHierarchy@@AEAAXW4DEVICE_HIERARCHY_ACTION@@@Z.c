/*
 * XREFs of ?_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z @ 0x1804B8C68
 * Callers:
 *     ?OnDestroy@DeviceHierarchy@@UEAAXXZ @ 0x1804B7C80 (-OnDestroy@DeviceHierarchy@@UEAAXXZ.c)
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B7CF0 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z @ 0x1804B81F8 (-_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall DeviceHierarchy::_WriteUserActionSqm(DeviceHierarchy *this, DEVICE_HIERARCHY_ACTION action)
{
  bool v4; // bl
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 Children; // rax
  DirectUI::Element **v8; // rcx
  _BOOL8 v9; // rdx
  _BOOL8 v10; // r9
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  CValuePtr spValue; // [rsp+40h] [rbp+8h] BYREF

  if ( this->_spSqmWriter.ptr_ )
  {
    v4 = 0;
    v5 = StrToID(L"eCheckPrintingPad");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    if ( Descendent )
    {
      spValue._pv = 0LL;
      Children = DirectUI::Element::GetChildren(Descendent, &spValue);
      if ( Children && (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
      {
        if ( (*(_DWORD *)Children & 0x10000000) != 0 )
          v8 = *(DirectUI::Element ***)(Children + 8);
        else
          v8 = (DirectUI::Element **)(Children + 8);
        v4 = DirectUI::Element::GetLayoutPos(*v8) != -3;
      }
      CValuePtr::Release(&spValue);
      if ( v4 )
        goto LABEL_16;
    }
    v11 = StrToID(L"RunningSharesUI");
    v12 = DirectUI::Element::FindDescendent(this, v11);
    if ( v12 )
    {
      if ( DirectUI::Element::GetLayoutPos(v12) != -3 )
      {
        v4 = 1;
LABEL_16:
        LOBYTE(v10) = v4;
        LOBYTE(v9) = this->_fTapAndSendCapable;
        this->_spSqmWriter.ptr_->WriteDatapointForHierarchyViewAction(this->_spSqmWriter.ptr_, v9, action, v10);
        return;
      }
      v4 = 0;
    }
    v13 = StrToID(L"eProgressLauncher");
    v14 = DirectUI::Element::FindDescendent(this, v13);
    if ( v14 )
      v4 = DirectUI::Element::GetLayoutPos(v14) != -3;
    goto LABEL_16;
  }
}
