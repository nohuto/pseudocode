/*
 * XREFs of ?_InitializeProjectContract@CDevicesFlow@@AEAAJXZ @ 0x1803C0390
 * Callers:
 *     <none>
 * Callees:
 *     ??$_InitializeContract@UProjectFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x1803BE14C (--$_InitializeContract@UProjectFlow@@@CDevicesFlow@@AEAAJAEAV-$CTSmartPtr@UProjectFlow@@VCTConta.c)
 */

__int64 __fastcall CDevicesFlow::_InitializeProjectContract(
        CDevicesFlow *this,
        __int64 a2,
        unsigned int (__fastcall *a3)(void *),
        bool a4)
{
  return CDevicesFlow::_InitializeContract<ProjectFlow>(this, &this->_spProjectContract, a3, a4);
}
