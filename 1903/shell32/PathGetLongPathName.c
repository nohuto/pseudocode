/*
 * XREFs of PathGetLongPathName @ 0x18004507C
 * Callers:
 *     ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x1800450C4 (-SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x18037930C (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 */

__int64 __fastcall PathGetLongPathName(const WCHAR *a1, WCHAR *a2, DWORD a3)
{
  unsigned int v4; // ebx
  DWORD LongPathNameW; // eax

  v4 = 0;
  LongPathNameW = GetLongPathNameW(a1, a2, a3);
  if ( LongPathNameW )
  {
    if ( LongPathNameW > a3 )
      return (unsigned int)-2147024774;
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v4;
}
