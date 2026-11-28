/*
 * XREFs of StartMiracastDisplayDeviceWithActivityId @ 0x18047D37C
 * Callers:
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1803C33C4 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

__int64 __fastcall StartMiracastDisplayDeviceWithActivityId(
        const wchar_t *pMiracastDisplayDevice,
        D3DKMT_MIRACAST_CONNECTION_ORIGIN ConnectionOrigin,
        void *ActivityId,
        _GUID *a4)
{
  rsize_t v7; // rax
  _D3DKMT_MIRACAST_START MiracastStart; // [rsp+20h] [rbp-258h] BYREF

  memset_0(MiracastStart.MiracastDisplayDevice, 0, 0x224uLL);
  MiracastStart.hEvent = 0LL;
  MiracastStart.Size = 552;
  MiracastStart.ConnectionOrigin = ConnectionOrigin;
  memmove(&MiracastStart.ActivityId, a4, 0x10uLL);
  if ( pMiracastDisplayDevice )
    v7 = wcsnlen(pMiracastDisplayDevice, 0x104uLL);
  else
    v7 = 0LL;
  if ( wcsncpy_s(MiracastStart.MiracastDisplayDevice, 0x104uLL, pMiracastDisplayDevice, v7) )
    return 2147483656LL;
  else
    return D3DKMTNetDispStartMiracastDisplayDeviceEx(&MiracastStart);
}
