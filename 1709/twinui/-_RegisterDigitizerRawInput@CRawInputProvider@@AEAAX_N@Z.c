/*
 * XREFs of ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x1800183D8
 * Callers:
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x180018550 (-RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180015B34 (-s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z @ 0x18001829C (-_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z.c)
 */

void __fastcall CRawInputProvider::_RegisterDigitizerRawInput(CRawInputProvider *this, bool fRegister)
{
  const _GUID *v4; // rcx

  if ( this->_fReceivingDigitizerRawInput != fRegister
    && CRawInputProvider::_RegisterForUsage(this, 0xDu, 0, 0x20u, fRegister) )
  {
    if ( fRegister )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spRawTouchProcessor);
      if ( (int)CRawTouchProcessor::s_CreateInstance(v4, (void **)&this->_spRawTouchProcessor.ptr_) < 0 )
      {
        CRawInputProvider::_RegisterForUsage(this, 0xDu, 0, 0x20u, 0);
      }
      else
      {
        IUnknown_SetSite(this->_spRawTouchProcessor.ptr_, this);
        this->_fReceivingDigitizerRawInput = fRegister;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spRawTouchProcessor);
      this->_fReceivingDigitizerRawInput = 0;
    }
  }
}
