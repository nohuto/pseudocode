/*
 * XREFs of PciIsThunderboltDevice @ 0x1C004701C
 * Callers:
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 * Callees:
 *     PciWalkDevicePath @ 0x1C000AAA4 (PciWalkDevicePath.c)
 */

char __fastcall PciIsThunderboltDevice(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  int v3; // eax
  char v4; // cl
  char v6; // [rsp+30h] [rbp+8h] BYREF

  if ( (a1[166] & 0x8000000000LL) != 0 )
    return 1;
  v1 = a1[17];
  if ( v1 )
  {
    if ( *(_WORD *)(v1 + 1568) )
      return 1;
  }
  v2 = a1[16];
  if ( v2 )
  {
    if ( *(_WORD *)(v2 + 42) )
      return 1;
  }
  v6 = 0;
  v3 = PciWalkDevicePath(
         (__int64)a1,
         (__int64 (__fastcall *)(__int64, __int64))PciIsThunderboltDeviceCallback,
         (__int64)&v6,
         0LL);
  v4 = v6;
  if ( v3 < 0 )
    return 0;
  return v4;
}
