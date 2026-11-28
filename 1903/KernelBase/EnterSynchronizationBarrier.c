/*
 * XREFs of EnterSynchronizationBarrier @ 0x1800F8C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnterSynchronizationBarrier(LPSYNCHRONIZATION_BARRIER lpBarrier, DWORD dwFlags)
{
  char v2; // r9
  DWORD v3; // r8d
  ULONG v4; // edx

  v2 = dwFlags;
  if ( (dwFlags & 0xFFFFFFF8) != 0 )
    RtlRaiseStatus(-1073741811);
  v3 = ((dwFlags & 1) + 0x10000) | 2;
  if ( (dwFlags & 2) == 0 )
    v3 = (dwFlags & 1) + 0x10000;
  v4 = v3 & 0xFFFEFFFF;
  if ( (v2 & 4) == 0 )
    v4 = v3;
  return RtlBarrier(lpBarrier, v4);
}
