/*
 * XREFs of ?_DoAction@ViewControl@@AEAAXH@Z @ 0x1803BD254
 * Callers:
 *     ?DefaultAction@ViewControl@@UEAAJXZ @ 0x1803BB930 (-DefaultAction@ViewControl@@UEAAJXZ.c)
 *     ?OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803BBCC0 (-OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803BE86C (-_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_ViewControlClick@ViewControl@@AEAAJXZ @ 0x1803BEAC4 (-_ViewControlClick@ViewControl@@AEAAJXZ.c)
 */

void __fastcall ViewControl::_DoAction(ViewControl *this, int a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( !*((_DWORD *)this + 66) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &ViewControl_UserSplitButtonClick_Start,
          a3,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v8);
      *((_DWORD *)this + 66) = 1;
      v6 = StrToID(L"SplitMenuButton");
      Descendent = DirectUI::Element::FindDescendent(this, v6);
      ViewControl::_ShowViewSlider(this, Descendent);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &ViewControl_ViewModeChangeNotify_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v8);
    ViewControl::_ViewControlClick(this);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v4,
        &ViewControl_ViewModeChangeNotify_Stop,
        v5,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v8);
  }
}
