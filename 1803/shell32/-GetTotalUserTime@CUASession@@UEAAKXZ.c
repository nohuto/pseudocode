/*
 * XREFs of ?GetTotalUserTime@CUASession@@UEAAKXZ @ 0x180026590
 * Callers:
 *     ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x18002487C (-_CalcWeightedAverage@CUACount@@IEAAMM@Z.c)
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x180024CD4 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x180025930 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetTotalUserTime(CUASession *this)
{
  return *((unsigned int *)this + 5);
}
