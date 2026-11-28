/*
 * XREFs of ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18025FCBC
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800A2200 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1800A4660 (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800A46B8 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1800A4820 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x1802669D8 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeMagnifierSettingsPage(CImmersiveHotkeyNotification *this)
{
  int v2; // eax
  HRESULT v3; // ebx
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  const CHAR *v7[25]; // [rsp+30h] [rbp-F8h] BYREF
  LPWSTR ppwsz; // [rsp+F8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v7[21] = 0LL;
  CExecuteItem::_InitMembers((CExecuteItem *)v7);
  v2 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(
         this,
         (struct CExecuteItem *)v7,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel");
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 787LL;
LABEL_7:
    v5 = (unsigned int)v2;
    goto LABEL_8;
  }
  HIDWORD(v7[0]) |= 0x4000u;
  v3 = SHStrDupW(L"page=SettingsPageEaseOfAccessMagnifier", &ppwsz);
  v7[9] = (const CHAR *)ppwsz;
  if ( v3 >= 0 )
  {
    v2 = CExecuteItem::Execute(v7);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_10;
    }
    v4 = 789LL;
    goto LABEL_7;
  }
  v5 = (unsigned int)v3;
  v4 = 788LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)v5);
LABEL_10:
  CExecuteItem::~CExecuteItem((LPVOID *)v7);
  return (unsigned int)v3;
}
