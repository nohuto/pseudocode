/*
 * XREFs of ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x1802A0E4C
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x18029B380 (-OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?PreCreate@CMVPEditControl@@UEAAJXZ @ 0x18029B8B0 (-PreCreate@CMVPEditControl@@UEAAJXZ.c)
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x18029C790 (-_DropTokens@CMVPEditControl@@AEAAJPEBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x18029E598 (-_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z.c)
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z @ 0x18029F58C (-_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z.c)
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802A0044 (-_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x1802A0270 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x1802A03F4 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 *     ?_RespondToTextChange@CMVPEditControl@@AEAAXXZ @ 0x1802A07E8 (-_RespondToTextChange@CMVPEditControl@@AEAAXXZ.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x1802A0BE8 (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1802A0F98 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 *     ?_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ @ 0x1802A1110 (-_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800573BC (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CMVPEditControl::_UpdateCurrentText(CMVPEditControl *this)
{
  int v2; // esi
  int WindowTextLengthW; // eax
  void *v4; // rcx
  unsigned int v5; // edi
  unsigned int v6; // eax
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 44));
  v5 = *((_DWORD *)this + 158);
  v6 = WindowTextLengthW + 1;
  if ( v6 <= v5 )
    goto LABEL_4;
  v5 = v6 + 64;
  v2 = _AllocArray<unsigned short,CTCoAllocPolicy>(v4, 1u, v6 + 64, &v8);
  if ( v2 >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 78));
    *((_QWORD *)this + 78) = v8;
    *((_DWORD *)this + 158) = v5;
LABEL_4:
    GetWindowTextW(*((HWND *)this + 44), *((LPWSTR *)this + 78), v5);
  }
  return (unsigned int)v2;
}
