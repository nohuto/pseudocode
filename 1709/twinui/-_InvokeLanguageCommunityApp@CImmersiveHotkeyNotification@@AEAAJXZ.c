/*
 * XREFs of ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180270C98
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800E7200 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x180276B7C (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1804761C8 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180476244 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x180476B7C (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp(CImmersiveHotkeyNotification *this)
{
  int v2; // ebx
  HRESULT v3; // eax
  CExecuteItem executeItem; // [rsp+20h] [rbp-E0h] BYREF
  void *retaddr; // [rsp+118h] [rbp+18h]

  executeItem._pItems = 0LL;
  CExecuteItem::_InitMembers(&executeItem);
  v2 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(
         this,
         &executeItem,
         L"Microsoft.LanguageCommunity_8wekyb3d8bbwe!App");
  if ( v2 >= 0 )
  {
    SHUnicodeToAnsi(L"open", executeItem._szVerb, 64);
    executeItem._invokeInfo.fMask |= 0x4000u;
    executeItem._invokeInfo.lpVerb = executeItem._szVerb;
    v2 = SHStrDupW(L"capture", &executeItem._pszParam);
    executeItem._invokeInfo.lpParametersW = executeItem._pszParam;
    if ( v2 >= 0 )
    {
      v3 = CExecuteItem::Execute(&executeItem);
      v2 = v3;
      if ( v3 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x438u,
          "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          v3);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x436u,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v2);
    }
  }
  CExecuteItem::~CExecuteItem(&executeItem);
  return (unsigned int)v2;
}
