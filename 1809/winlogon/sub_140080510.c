/*
 * XREFs of sub_140080510 @ 0x140080510
 * Callers:
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140080138 @ 0x140080138 (sub_140080138.c)
 *     sub_14008026C @ 0x14008026C (sub_14008026C.c)
 *     sub_1400803F0 @ 0x1400803F0 (sub_1400803F0.c)
 */

__int64 sub_140080510()
{
  unsigned int v0; // ebx
  unsigned int v1; // edi
  __int64 v2; // rcx
  BOOL v4; // [rsp+20h] [rbp-30h] BYREF
  DWORD pulDeviceFamily; // [rsp+24h] [rbp-2Ch] BYREF
  DWORD v6; // [rsp+28h] [rbp-28h] BYREF
  int v7; // [rsp+2Ch] [rbp-24h] BYREF
  _QWORD v8[3]; // [rsp+30h] [rbp-20h] BYREF

  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily == 3 )
  {
    v1 = 0;
    v0 = sub_14008026C(&v6, &v4);
    if ( !v0 )
    {
      if ( v6 == 2 )
      {
        if ( !v4 )
        {
          v0 = sub_1400803F0(v2, &v4);
          if ( v0 )
            return v0;
          if ( !v4 )
            return 1077;
        }
        v7 = 24;
        v8[0] = 0x480000100000001LL;
        v8[1] = 0LL;
        v8[2] = 0LL;
        do
        {
          v0 = sub_140080138((__int64)v8, (__int64)&v7);
          if ( v0 != 1008 )
            break;
          Sleep(0xC8u);
          ++v1;
        }
        while ( v1 < 0x19 );
      }
      else
      {
        return 1058;
      }
    }
  }
  else
  {
    return 50;
  }
  return v0;
}
