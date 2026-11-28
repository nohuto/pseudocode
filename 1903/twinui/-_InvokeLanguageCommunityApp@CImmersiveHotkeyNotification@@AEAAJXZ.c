/*
 * XREFs of ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180260DAC
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1800A2310 (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800A2368 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1800A24D0 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x180267BD8 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp(CImmersiveHotkeyNotification *this)
{
  HRESULT v2; // ebx
  HRESULT v3; // r9d
  unsigned int v4; // edx
  int v5; // eax
  CExecuteItem executeItem; // [rsp+30h] [rbp-D8h] BYREF
  void *retaddr; // [rsp+130h] [rbp+28h]

  executeItem._punkSite = 0LL;
  CExecuteItem::_InitMembers((CExecuteItem *)&executeItem._invokeInfo.hwnd);
  v2 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(
         this,
         (CExecuteItem *)&executeItem._invokeInfo.hwnd,
         c_szFeedbackAppID);
  if ( v2 >= 0 )
  {
    SHUnicodeToAnsi(L"open", &executeItem._szVerb[8], 64);
    executeItem._invokeInfo.lpParameters = &executeItem._szVerb[8];
    HIDWORD(executeItem._invokeInfo.hwnd) |= 0x4000u;
    v2 = SHStrDupW(L"LCT:tabid=9&CID=Hotkey", (LPWSTR *)&executeItem._fEnableContainerVerbs);
    executeItem._invokeInfo.lpDirectoryW = *(const wchar_t **)&executeItem._fEnableContainerVerbs;
    if ( v2 < 0 )
    {
      v3 = v2;
      v4 = 1170;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v3);
      goto LABEL_7;
    }
    v5 = CExecuteItem::Execute((CExecuteItem *)&executeItem._invokeInfo.hwnd);
    v2 = v5;
    if ( v5 < 0 )
    {
      v3 = v5;
      v4 = 1172;
      goto LABEL_6;
    }
  }
LABEL_7:
  CExecuteItem::~CExecuteItem((CExecuteItem *)&executeItem._invokeInfo.hwnd);
  return (unsigned int)v2;
}
