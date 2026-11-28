/*
 * XREFs of ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x180006278
 * Callers:
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x180006060 (-RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z.c)
 * Callees:
 *     ?_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z @ 0x18000630C (-_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18000F8BC (-s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 */

void __fastcall CRawInputProvider::_RegisterDigitizerRawInput(CRawInputProvider *this, bool fRegister)
{
  const _GUID *v4; // rcx

  if ( this->_fReceivingDigitizerRawInput != fRegister
    && CRawInputProvider::_RegisterForUsage(this, 0xDu, 0, 0x20u, fRegister) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spRawTouchProcessor);
    if ( fRegister )
    {
      if ( CRawTouchProcessor::s_CreateInstance(v4, (void **)&this->_spRawTouchProcessor.ptr_) < 0 )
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
      this->_fReceivingDigitizerRawInput = 0;
    }
  }
}
