/*
 * XREFs of ?_InitializePrintContract@CDevicesFlow@@AEAAJXZ @ 0x1803927C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x18038FE70 (--$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AEAAJAEAV-$CTSmartPtr@UPrintFlow@@VCTContainer.c)
 */

__int64 __fastcall CDevicesFlow::_InitializePrintContract(
        CDevicesFlow *this,
        __int64 a2,
        unsigned int (__fastcall *a3)(void *),
        bool a4)
{
  return CDevicesFlow::_InitializeContract<PrintFlow>(
           this,
           &this->_spPrintContract,
           a3,
           a4,
           &this->_ahPrintThreadHandle.handle_);
}
