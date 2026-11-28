/*
 * XREFs of ?Call@CGetVolumeNameForVolumeMountPointParams@@UEAAJXZ @ 0x1800C0340
 * Callers:
 *     _CallWithTimeoutThreadProc @ 0x1800C0260 (_CallWithTimeoutThreadProc.c)
 * Callees:
 *     <none>
 */

signed int __fastcall CGetVolumeNameForVolumeMountPointParams::Call(CGetVolumeNameForVolumeMountPointParams *this)
{
  signed int result; // eax

  *((_DWORD *)this + 6) = GetVolumeNameForVolumeMountPointW((LPCWSTR)this + 16, (LPWSTR)this + 277, 0x105u);
  *((_DWORD *)this + 7) = GetLastError();
  result = 0;
  if ( !*((_DWORD *)this + 6) )
    return ResultFromKnownLastError();
  return result;
}
