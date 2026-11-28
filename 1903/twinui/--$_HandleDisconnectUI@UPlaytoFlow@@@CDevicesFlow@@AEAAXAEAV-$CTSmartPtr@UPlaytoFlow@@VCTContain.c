/*
 * XREFs of ??$_HandleDisconnectUI@UPlaytoFlow@@@CDevicesFlow@@AEAAXAEAV?$CTSmartPtr@UPlaytoFlow@@VCTContainer_PolicyNewMem@@@@PEA_N@Z @ 0x18038FCC0
 * Callers:
 *     ?DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x180391220 (-DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x180061540 (--1CLockScreenInterop@@QEAA@XZ.c)
 */

void __fastcall CDevicesFlow::_HandleDisconnectUI<PlaytoFlow>(
        CDevicesFlow *this,
        CTSmartPtr<PlaytoFlow,CTContainer_PolicyNewMem> *spContractMember,
        bool *pfReadyMember)
{
  PlaytoFlow *obj; // rax
  CLockScreenInterop *v4; // rbx

  obj = spContractMember->_obj;
  if ( spContractMember->_obj->contractSupportInfo.fEvaluationComplete
    && obj->contractSupportInfo.fAppSupport
    && !obj->contractSupportInfo.fAppSupportNow )
  {
    *pfReadyMember = 0;
    v4 = (CLockScreenInterop *)spContractMember->_obj;
    spContractMember->_obj = 0LL;
    if ( v4 )
    {
      CLockScreenInterop::~CLockScreenInterop(v4 + 4);
      operator delete(v4);
    }
  }
  else
  {
    obj->hwndMsgProxy = 0LL;
  }
}
