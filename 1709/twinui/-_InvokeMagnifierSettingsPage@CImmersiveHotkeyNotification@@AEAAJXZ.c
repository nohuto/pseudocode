/*
 * XREFs of ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180270D9C
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800E7200 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x180276B7C (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1804761C8 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180476244 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x180476B7C (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeMagnifierSettingsPage(CImmersiveHotkeyNotification *this)
{
  int v2; // eax
  HRESULT v3; // ebx
  unsigned int v4; // edx
  HRESULT v5; // r9d
  CExecuteItem executeItem; // [rsp+20h] [rbp-F8h] BYREF
  void *retaddr; // [rsp+118h] [rbp+0h]

  executeItem._pItems = 0LL;
  CExecuteItem::_InitMembers(&executeItem);
  v2 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(
         this,
         &executeItem,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel");
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 758;
LABEL_7:
    v5 = v2;
    goto LABEL_8;
  }
  executeItem._invokeInfo.fMask |= 0x4000u;
  v3 = SHStrDupW(L"page=SettingsPageEaseOfAccessMagnifier", &executeItem._pszParam);
  executeItem._invokeInfo.lpParametersW = executeItem._pszParam;
  if ( v3 >= 0 )
  {
    v2 = CExecuteItem::Execute(&executeItem);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_10;
    }
    v4 = 760;
    goto LABEL_7;
  }
  v5 = v3;
  v4 = 759;
LABEL_8:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v4,
    "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    v5);
LABEL_10:
  CExecuteItem::~CExecuteItem(&executeItem);
  return (unsigned int)v3;
}
