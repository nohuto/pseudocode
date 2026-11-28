/*
 * XREFs of ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x1802A03F4
 * Callers:
 *     ?_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z @ 0x1802A04CC (-_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z.c)
 *     ?_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ @ 0x1802A0660 (-_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z @ 0x18029C114 (-_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z.c)
 *     ?_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18029DD54 (-_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x1802A0270 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1802A087C (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x1802A0E4C (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 */

void __fastcall CMVPEditControl::_ReplaceTextAndRestoreSelection(
        HWND *this,
        LONG a2,
        LONG a3,
        const unsigned __int16 *a4)
{
  HWND v8; // rdi
  unsigned int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  CMVPEditControl *v12; // rcx
  struct _charrange v13; // [rsp+30h] [rbp-58h] BYREF
  struct _charrange v14; // [rsp+38h] [rbp-50h] BYREF

  CMVPEditControl::_GetRestorableSelection(this, &v14);
  v8 = this[44];
  v9 = SendMessageW(v8, 0xB8u, 0LL, 0LL);
  v13.cpMin = a2;
  v13.cpMax = a3;
  v10 = v9;
  CMVPEditControl::_SetSelEx((CMVPEditControl *)this, &v13);
  CMVPEditControl::_ReplaceSel(this, a4, 1);
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  v11 = lstrlenW(a4);
  CMVPEditControl::_AdjustPosition(v12, &v14, a2, a3, v11);
  CMVPEditControl::_SetSelEx((CMVPEditControl *)this, &v14);
  SendMessageW(v8, 0xB9u, v10, 0LL);
}
