/*
 * XREFs of waveOutOpen @ 0x180111510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

MMRESULT __stdcall waveOutOpen(
        LPHWAVEOUT phwo,
        UINT uDeviceID,
        LPCWAVEFORMATEX pwfx,
        DWORD_PTR dwCallback,
        DWORD_PTR dwInstance,
        DWORD fdwOpen)
{
  MMRESULT result; // eax

  result = 1;
  if ( (fdwOpen & 1) == 0 )
  {
    if ( phwo )
      *phwo = 0LL;
    else
      return 11;
  }
  return result;
}
