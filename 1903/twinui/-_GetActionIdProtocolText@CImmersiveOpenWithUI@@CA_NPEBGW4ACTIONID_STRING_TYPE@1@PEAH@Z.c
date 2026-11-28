/*
 * XREFs of ?_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z @ 0x180272CF8
 * Callers:
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180272D94 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180272E1C (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::_GetActionIdProtocolText(
        const wchar_t *pszProtocol,
        CImmersiveOpenWithUI::ACTIONID_STRING_TYPE type,
        int *pIdFormat)
{
  char v3; // bl
  int *p_idResourceCheckBoxText; // rdi
  unsigned int v5; // esi

  v3 = 0;
  p_idResourceCheckBoxText = &c_rgActionIdStrings[0].idResourceCheckBoxText;
  v5 = 0;
  while ( !v3 )
  {
    if ( CompareStringOrdinal(pszProtocol, -1, *(LPCWCH *)(p_idResourceCheckBoxText - 3), -1, 1) == 2 )
    {
      if ( type == ACTIONID_STRING_HEAD )
      {
        *pIdFormat = *(p_idResourceCheckBoxText - 1);
        goto LABEL_8;
      }
      if ( type == ACTIONID_STRING_CHECKBOX )
      {
        *pIdFormat = *p_idResourceCheckBoxText;
LABEL_8:
        v3 = 1;
      }
    }
    ++v5;
    p_idResourceCheckBoxText += 4;
    if ( v5 >= 4 )
      return v3;
  }
  return v3;
}
