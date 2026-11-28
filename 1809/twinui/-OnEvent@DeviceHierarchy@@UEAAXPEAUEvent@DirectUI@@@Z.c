/*
 * XREFs of ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180441FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800FF778 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180384C70 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?IsFlowActionSelected@DeviceHierarchy@@CA_NG@Z @ 0x180441E48 (-IsFlowActionSelected@DeviceHierarchy@@CA_NG@Z.c)
 *     ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z @ 0x180442604 (-_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z @ 0x180443108 (-_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z.c)
 */

void __fastcall DeviceHierarchy::OnEvent(DeviceHierarchy *this, DirectUI::Element **a2)
{
  __int64 v4; // rcx
  unsigned __int16 ID; // bx
  __int16 v6; // ax
  __int64 (__fastcall *v7)(char *); // [rsp+38h] [rbp+10h] BYREF

  v7 = (__int64 (__fastcall *)(char *))AnimatedTouchButton::ClickDone;
  if ( operator==(a2 + 1, &v7) )
  {
    ID = DirectUI::Element::GetID(*a2);
    if ( ID == (unsigned __int16)StrToID(L"eTapToSendView") )
    {
      DeviceHierarchy::_HandleInvokeDevicesUI(this);
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  if ( (unsigned int)WinSqmIsOptedIn(v4) )
  {
    if ( *((_QWORD *)this + 59) )
    {
      v7 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
      if ( operator==(a2 + 1, &v7) )
      {
        v6 = DirectUI::Element::GetID(*a2);
        if ( !DeviceHierarchy::IsFlowActionSelected(v6) )
        {
          *((_BYTE *)this + 440) = 1;
          DeviceHierarchy::_WriteUserActionSqm(this, 5LL);
        }
      }
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    FlowUIBase::OnEvent(this, (struct DirectUI::Event *)a2);
}
