/*
 * XREFs of ?_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ @ 0x180459250
 * Callers:
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x18045B330 (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x180457FC8 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?_IsPlayToSourceProtected@@YA_NPEAUDeviceFlow@@@Z @ 0x1804597B4 (-_IsPlayToSourceProtected@@YA_NPEAUDeviceFlow@@@Z.c)
 */

void __fastcall DevicesUI::_HandleUpdateErrorStringForContractMode(DevicesUI *this)
{
  SOURCE_TYPE st; // eax
  unsigned int v2; // edi
  DEVICESFLOW_FLAGS dfFlags; // ebx
  bool v5; // zf
  DeviceFlow *pFlowContract; // rcx
  DEVICESFLOW_FLAGS v7; // edx
  WCHAR szError[256]; // [rsp+20h] [rbp-218h] BYREF

  st = this->_st;
  v2 = 0;
  if ( st == -1 )
  {
LABEL_6:
    dfFlags = this->_dfFlags;
    SetDescendentLayoutPos(this, L"eProgressArea", -3, 0);
    v5 = dfFlags == DFF_PRINT;
LABEL_7:
    LOBYTE(v2) = !v5;
    v2 += 9539;
    goto LABEL_8;
  }
  if ( st )
  {
    if ( st != SOURCE_TYPE_WINBLUE && st != 3 )
    {
      if ( st != 4 )
        goto LABEL_8;
      goto LABEL_6;
    }
    LOBYTE(v2) = this->_dfFlags != DFF_PRINT;
    v2 += 9536;
  }
  else
  {
    pFlowContract = this->_pFlowContract;
    if ( pFlowContract->contractSupportInfo.fAppSupport )
    {
      if ( !pFlowContract->contractSupportInfo.fAppSupportNow )
      {
        v5 = this->_dfFlags == DFF_PRINT;
        goto LABEL_7;
      }
      v7 = this->_dfFlags;
      if ( pFlowContract->contractSupportInfo.cTargets + pFlowContract->contractSupportInfo.cHiddenTargets )
      {
        if ( v7 == DFF_PRINT )
          v2 = 9539;
        else
          v2 = _IsPlayToSourceProtected(pFlowContract) ? 9544 : 9540;
      }
      else if ( v7 == DFF_PRINT )
      {
        v2 = 9542;
      }
      else
      {
        v2 = _IsPlayToSourceProtected(pFlowContract) + 9543;
      }
    }
    else
    {
      LOBYTE(v2) = this->_dfFlags != DFF_PRINT;
      v2 += 9533;
    }
  }
LABEL_8:
  if ( v2 != this->_nErrorResID )
  {
    this->_nErrorResID = v2;
    if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, v2, szError, 255) - 1) <= 0xFE )
      DirectUI::Element::SetContentString(this->_peError, szError);
  }
}
