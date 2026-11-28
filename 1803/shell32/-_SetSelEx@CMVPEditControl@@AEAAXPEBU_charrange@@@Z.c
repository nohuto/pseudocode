/*
 * XREFs of ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1802A087C
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x18029B380 (-OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x18029B5A0 (-OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x18029B690 (-OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ @ 0x18029C3B8 (-_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x18029CF04 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x18029E0DC (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z @ 0x18029EB60 (-_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z @ 0x18029EBFC (-_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z.c)
 *     ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z @ 0x18029F368 (-_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z @ 0x18029F58C (-_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z.c)
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ @ 0x18029FF24 (-_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x1802A00B8 (-_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x1802A03F4 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x1802A0828 (-_SelectPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x1802A0AC4 (-_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x1802A0BE8 (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMVPEditControl::_SetSelEx(CMVPEditControl *this, const struct _charrange *a2)
{
  LONG cpMin; // eax
  int v3; // esi
  int WindowTextLengthW; // eax
  HWND v7; // rcx
  int v8; // esi
  HWND v9; // rcx

  cpMin = a2->cpMin;
  v3 = 0;
  if ( *a2 == 0xFFFFFFFF00000000uLL )
  {
    *((_DWORD *)this + 148) = 0;
    WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 44));
  }
  else
  {
    if ( cpMin >= a2->cpMax )
      cpMin = a2->cpMax;
    *((_DWORD *)this + 148) = cpMin;
    WindowTextLengthW = a2->cpMin;
    if ( a2->cpMin <= a2->cpMax )
      WindowTextLengthW = a2->cpMax;
  }
  *((_DWORD *)this + 149) = WindowTextLengthW;
  v7 = (HWND)*((_QWORD *)this + 44);
  if ( *((int *)this + 148) >= 0 )
    v3 = *((_DWORD *)this + 148);
  *((_DWORD *)this + 148) = v3;
  v8 = *((_DWORD *)this + 149);
  if ( GetWindowTextLengthW(v7) < v8 )
    v8 = GetWindowTextLengthW(*((HWND *)this + 44));
  v9 = (HWND)*((_QWORD *)this + 44);
  *((_DWORD *)this + 149) = v8;
  SendMessageW(v9, 0x437u, 0LL, (LPARAM)a2);
}
