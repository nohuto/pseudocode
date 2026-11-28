/*
 * XREFs of ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBG0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180144E58
 * Callers:
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18013D69C (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV-$CMemString@UCMemString__ea_18013D69C.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180081200 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18013F6B0 (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 */

__int64 __fastcall CRemoveAppointmentOperation::RuntimeClassInitialize(
        CRemoveAppointmentOperation *this,
        const wchar_t *pszAppointmentId,
        const wchar_t *pszSourcePackageFamilyName,
        CAppointmentHostedWindowActivationInfo *pHostedWindowActivationInfo)
{
  __int64 result; // rax

  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=(
    &this->_spAppointmentHostedWindowActivationInfo,
    pHostedWindowActivationInfo);
  if ( pszAppointmentId )
    result = Windows::Internal::String::_InitializeHelper(&this->_strAppointmentId, pszAppointmentId);
  else
    result = 2147500035LL;
  if ( (int)result >= 0 )
  {
    if ( pszSourcePackageFamilyName )
      return Windows::Internal::String::_InitializeHelper(
               &this->_strSourcePackageFamilyName,
               pszSourcePackageFamilyName);
    else
      return 2147500035LL;
  }
  return result;
}
