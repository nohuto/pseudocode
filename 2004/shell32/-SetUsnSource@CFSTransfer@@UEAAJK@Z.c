/*
 * XREFs of ?SetUsnSource@CFSTransfer@@UEAAJK@Z @ 0x1800DC460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::SetUsnSource(CFSTransfer *this, int a2)
{
  *((_DWORD *)this + 25) = a2;
  return 0LL;
}
