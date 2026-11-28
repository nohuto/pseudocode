/*
 * XREFs of StartMiracastDisplayDeviceWithActivityId @ 0x1804213B8
 * Callers:
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x180394AA0 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memmove_0 @ 0x1800B2127 (memmove_0.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ?HolographicStartMiracastDisplayDeviceEx@@YA?AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRACAST_START@@@Z @ 0x180421294 (-HolographicStartMiracastDisplayDeviceEx@@YA-AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRAC.c)
 */

__int64 __fastcall StartMiracastDisplayDeviceWithActivityId(wchar_t *Source, int a2, __int64 a3, const void *a4)
{
  rsize_t v7; // rax
  DWORD pulDeviceFamily[4]; // [rsp+20h] [rbp-268h] BYREF
  int v10; // [rsp+30h] [rbp-258h] BYREF
  wchar_t Destination[260]; // [rsp+34h] [rbp-254h] BYREF
  int v12; // [rsp+23Ch] [rbp-4Ch]
  __int64 v13; // [rsp+240h] [rbp-48h]
  _BYTE v14[24]; // [rsp+248h] [rbp-40h] BYREF

  memset_0(&v10, 0, 0x228uLL);
  v13 = 0LL;
  v10 = 552;
  v12 = a2;
  memmove_0(v14, a4, 0x10uLL);
  if ( Source )
    v7 = wcsnlen(Source, 0x104uLL);
  else
    v7 = 0LL;
  if ( wcsncpy_s(Destination, 0x104uLL, Source, v7) )
    return 2147483656LL;
  RtlGetDeviceFamilyInfoEnum(0LL, pulDeviceFamily, 0LL);
  if ( pulDeviceFamily[0] == 10 )
    return HolographicStartMiracastDisplayDeviceEx((__int64)&v10);
  else
    return D3DKMTNetDispStartMiracastDisplayDeviceEx(&v10);
}
