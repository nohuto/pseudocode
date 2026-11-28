/*
 * XREFs of ?Call@CGetVolumeInformationParams@@UEAAJXZ @ 0x1802B99F0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 */

signed int __fastcall CGetVolumeInformationParams::Call(CGetVolumeInformationParams *this)
{
  signed int result; // eax

  *((_DWORD *)this + 6) = GetVolumeInformationW(
                            (LPCWSTR)this + 16,
                            (LPWSTR)this + 277,
                            0x105u,
                            (LPDWORD)this + 269,
                            (LPDWORD)this + 270,
                            (LPDWORD)this + 271,
                            (LPWSTR)this + 544,
                            0x105u);
  *((_DWORD *)this + 7) = GetLastError();
  result = 0;
  if ( !*((_DWORD *)this + 6) )
    return ResultFromKnownLastError();
  return result;
}
