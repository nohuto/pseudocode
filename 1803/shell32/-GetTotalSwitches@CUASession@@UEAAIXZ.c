/*
 * XREFs of ?GetTotalSwitches@CUASession@@UEAAIXZ @ 0x180026580
 * Callers:
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x180024CD4 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x180025930 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetTotalSwitches(CUASession *this)
{
  return *((unsigned int *)this + 4);
}
