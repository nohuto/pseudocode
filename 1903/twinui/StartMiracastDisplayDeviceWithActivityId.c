/*
 * XREFs of StartMiracastDisplayDeviceWithActivityId @ 0x18041C1C8
 * Callers:
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x180395A40 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?HolographicStartMiracastDisplayDeviceEx@@YA?AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRACAST_START@@@Z @ 0x18041C0A4 (-HolographicStartMiracastDisplayDeviceEx@@YA-AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRAC.c)
 */

__int64 __fastcall StartMiracastDisplayDeviceWithActivityId(
        const wchar_t *pMiracastDisplayDevice,
        D3DKMT_MIRACAST_CONNECTION_ORIGIN ConnectionOrigin,
        void *ActivityId,
        _GUID *a4)
{
  rsize_t v7; // rax
  DWORD pulDeviceFamily[4]; // [rsp+20h] [rbp-268h] BYREF
  _D3DKMT_MIRACAST_START MiracastStart; // [rsp+30h] [rbp-258h] BYREF

  memset_0(&MiracastStart, 0, sizeof(MiracastStart));
  MiracastStart.hEvent = 0LL;
  MiracastStart.Size = 552;
  MiracastStart.ConnectionOrigin = ConnectionOrigin;
  memmove_0(&MiracastStart.ActivityId, a4, 0x10uLL);
  if ( pMiracastDisplayDevice )
    v7 = wcsnlen(pMiracastDisplayDevice, 0x104uLL);
  else
    v7 = 0LL;
  if ( wcsncpy_s(MiracastStart.MiracastDisplayDevice, 0x104uLL, pMiracastDisplayDevice, v7) )
    return 2147483656LL;
  RtlGetDeviceFamilyInfoEnum(0LL, pulDeviceFamily, 0LL);
  if ( pulDeviceFamily[0] == 10 )
    return HolographicStartMiracastDisplayDeviceEx(&MiracastStart);
  else
    return D3DKMTNetDispStartMiracastDisplayDeviceEx(&MiracastStart);
}
