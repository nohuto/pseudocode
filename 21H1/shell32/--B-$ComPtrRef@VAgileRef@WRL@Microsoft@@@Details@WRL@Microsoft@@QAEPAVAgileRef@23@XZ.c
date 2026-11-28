/*
 * XREFs of ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ @ 0x69AC64EC
 * Callers:
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AAEJXZ @ 0x69AC7DAB (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AAEJXZ.c)
 *     ?LaunchPropSheetOnSTAThread@@YGJPAUIDataObject@@PBGABU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x69ADF0DA (-LaunchPropSheetOnSTAThread@@YGJPAUIDataObject@@PBGABU_GUID@@W4TaskOptions@Internal@Windows@@@Z.c)
 *     ??R_lambda_c911971fb95771a77e8675ebbc86f943_@@QBEXXZ @ 0x69CEEFED (--R_lambda_c911971fb95771a77e8675ebbc86f943_@@QBEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int *__thiscall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(
        int **this)
{
  int v2; // eax

  v2 = **this;
  **this = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  return *this;
}
