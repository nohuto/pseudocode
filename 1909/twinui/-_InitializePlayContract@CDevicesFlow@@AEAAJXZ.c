/*
 * XREFs of ?_InitializePlayContract@CDevicesFlow@@AEAAJXZ @ 0x1803917E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_InitializeContract@UPlaytoFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UPlaytoFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x18038EDA4 (--$_InitializeContract@UPlaytoFlow@@@CDevicesFlow@@AEAAJAEAV-$CTSmartPtr@UPlaytoFlow@@VCTContain.c)
 */

__int64 __fastcall CDevicesFlow::_InitializePlayContract(CDevicesFlow *this, __int64 a2, __int64 a3, __int64 a4)
{
  return CDevicesFlow::_InitializeContract<PlaytoFlow>(this, (__int64 *)this + 24, a3, a4, (HANDLE *)this + 22);
}
