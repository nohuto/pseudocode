/*
 * XREFs of ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180260EC8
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
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeMagnifierSettingsPage(CImmersiveHotkeyNotification *this)
{
  int v2; // eax
  HRESULT v3; // ebx
  unsigned int v4; // edx
  HRESULT v5; // r9d
  CExecuteItem executeItem; // [rsp+30h] [rbp-F8h] BYREF
  void *retaddr; // [rsp+128h] [rbp+0h]

  executeItem._pItems = 0LL;
  CExecuteItem::_InitMembers(&executeItem);
  v2 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(
         this,
         &executeItem,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel");
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 787;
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
    v4 = 789;
    goto LABEL_7;
  }
  v5 = v3;
  v4 = 788;
LABEL_8:
  wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v5);
LABEL_10:
  CExecuteItem::~CExecuteItem(&executeItem);
  return (unsigned int)v3;
}
