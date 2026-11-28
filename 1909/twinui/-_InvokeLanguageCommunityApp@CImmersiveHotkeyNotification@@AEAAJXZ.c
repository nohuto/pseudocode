/*
 * XREFs of ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18025FBA0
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
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp(CImmersiveHotkeyNotification *this)
{
  HRESULT v2; // ebx
  unsigned __int64 v3; // r9
  __int64 v4; // rdx
  int v5; // eax
  const CHAR *v7[13]; // [rsp+38h] [rbp-D0h] BYREF
  CHAR pszDst[64]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v9; // [rsp+E0h] [rbp-28h]
  LPWSTR ppwsz; // [rsp+100h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v9 = 0LL;
  CExecuteItem::_InitMembers((CExecuteItem *)v7);
  v2 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(
         this,
         (struct CExecuteItem *)v7,
         L"Microsoft.WindowsFeedbackHub_8wekyb3d8bbwe!App");
  if ( v2 >= 0 )
  {
    SHUnicodeToAnsi(L"open", pszDst, 64);
    v7[2] = pszDst;
    HIDWORD(v7[0]) |= 0x4000u;
    v2 = SHStrDupW(L"LCT:tabid=9&CID=Hotkey", &ppwsz);
    v7[9] = (const CHAR *)ppwsz;
    if ( v2 < 0 )
    {
      v3 = (unsigned int)v2;
      v4 = 1170LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)v3);
      goto LABEL_7;
    }
    v5 = CExecuteItem::Execute(v7);
    v2 = v5;
    if ( v5 < 0 )
    {
      v3 = (unsigned int)v5;
      v4 = 1172LL;
      goto LABEL_6;
    }
  }
LABEL_7:
  CExecuteItem::~CExecuteItem((LPVOID *)v7);
  return (unsigned int)v2;
}
