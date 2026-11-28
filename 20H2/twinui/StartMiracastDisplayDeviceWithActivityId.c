/*
 * XREFs of StartMiracastDisplayDeviceWithActivityId @ 0x1803E88DC
 * Callers:
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x18036A24C (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 *     ?HolographicStartMiracastDisplayDeviceEx@@YA?AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRACAST_START@@@Z @ 0x1803E87B4 (-HolographicStartMiracastDisplayDeviceEx@@YA-AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRAC.c)
 */

__int64 __fastcall StartMiracastDisplayDeviceWithActivityId(wchar_t *Source, int a2, __int64 a3, __int128 *a4)
{
  __int128 v7; // xmm0
  rsize_t v8; // rax
  DWORD pulDeviceFamily[4]; // [rsp+20h] [rbp-268h] BYREF
  int v11; // [rsp+30h] [rbp-258h] BYREF
  wchar_t Destination[260]; // [rsp+34h] [rbp-254h] BYREF
  int v13; // [rsp+23Ch] [rbp-4Ch]
  __int64 v14; // [rsp+240h] [rbp-48h]
  __int128 v15; // [rsp+248h] [rbp-40h]

  memset_0(Destination, 0, sizeof(Destination));
  v7 = *a4;
  v14 = 0LL;
  v13 = a2;
  v11 = 552;
  v15 = v7;
  if ( Source )
    v8 = wcsnlen(Source, 0x104uLL);
  else
    v8 = 0LL;
  if ( wcsncpy_s(Destination, 0x104uLL, Source, v8) )
    return 2147483656LL;
  RtlGetDeviceFamilyInfoEnum(0LL, pulDeviceFamily, 0LL);
  if ( pulDeviceFamily[0] == 10 )
    return HolographicStartMiracastDisplayDeviceEx((__int64)&v11);
  else
    return D3DKMTNetDispStartMiracastDisplayDeviceEx(&v11);
}
