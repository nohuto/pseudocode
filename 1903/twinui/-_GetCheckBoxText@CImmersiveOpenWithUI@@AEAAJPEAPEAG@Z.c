/*
 * XREFs of ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180272D94
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18026E650 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802735DC (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z @ 0x180272CF8 (-_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z.c)
 */

HRESULT __fastcall CImmersiveOpenWithUI::_GetCheckBoxText(
        CImmersiveOpenWithUI *this,
        wchar_t **ppszCheckboxText,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  IMMERSIVE_OPENWITH_FLAGS openwithflags; // eax
  int v9; // edx
  int idFormat; // [rsp+30h] [rbp+8h] BYREF

  *ppszCheckboxText = 0LL;
  openwithflags = this->_openwithflags;
  if ( (openwithflags & 0x80u) == 0 )
  {
    if ( (openwithflags & 8) != 0 )
    {
      if ( CImmersiveOpenWithUI::_GetActionIdProtocolText(
             this->_spszTypeId._pszStringData,
             ACTIONID_STRING_CHECKBOX,
             &idFormat) )
      {
        v9 = idFormat;
      }
      else
      {
        v9 = 3120;
      }
    }
    else
    {
      v9 = (openwithflags & 0x10) != 0 ? 3217 : 3116;
    }
  }
  else
  {
    v9 = 3131;
  }
  return SHFormatResMessageArgAlloc(
           (HINSTANCE__ *)&CLSID_OpenControlPanel,
           v9,
           ppszCheckboxText,
           this->_spszTypeId._pszStringData,
           a5,
           a6);
}
