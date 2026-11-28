/*
 * XREFs of ??1CRestoreEditModifiedFlag@@QAE@XZ @ 0x69B38A1C
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z @ 0x69B3AFBD (-_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z.c)
 *     ?_HidePromptText@CMVPEditControl@@AAEXXZ @ 0x69B3C0A9 (-_HidePromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AAEXJJPBG@Z @ 0x69B3DF99 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AAEXJJPBG@Z.c)
 *     ?_ShowPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3E3D0 (-_ShowPromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AAEJPAJPAU_charrange@@@Z @ 0x69B3E60A (-_TokenizeSelection@CMVPEditControl@@AAEJPAJPAU_charrange@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CRestoreEditModifiedFlag::~CRestoreEditModifiedFlag(HWND *this)
{
  LPARAM v1; // [esp+0h] [ebp-10h]

  SendMessageW(*this, 0xB9u, (unsigned int)this[1], v1);
}
