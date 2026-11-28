/*
 * XREFs of ?_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z @ 0x18000C68C
 * Callers:
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x18000C470 (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x18000C548 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::_GetActionIdProtocolText(const WCHAR *a1, int a2, _DWORD *a3)
{
  char v3; // bl
  _DWORD *v4; // rdi
  unsigned int v5; // esi

  v3 = 0;
  v4 = &unk_18044A7DC;
  v5 = 0;
  while ( !v3 )
  {
    if ( CompareStringOrdinal(a1, -1, *(LPCWCH *)(v4 - 3), -1, 1) == 2 )
    {
      if ( !a2 )
      {
        *a3 = *(v4 - 1);
        goto LABEL_10;
      }
      if ( a2 == 1 )
      {
        *a3 = *v4;
LABEL_10:
        v3 = 1;
      }
    }
    ++v5;
    v4 += 4;
    if ( v5 >= 4 )
      return v3;
  }
  return v3;
}
