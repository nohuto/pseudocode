/*
 * XREFs of NtfsTelemetryFillVcbMountGuid @ 0x1C002EEA4
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryFillVcbMountGuid(UUID *a1)
{
  UUID v2; // xmm0
  UUID v3; // xmm0
  UUID Uuid; // [rsp+20h] [rbp-28h] BYREF

  if ( (a1[557].Data4[1] & 0x80u) == 0 )
  {
    if ( ExUuidCreate(&Uuid) < 0 )
    {
      v3 = a1[484];
      Uuid = v3;
      Uuid.Data1 = a1[532].Data1 ^ _mm_cvtsi128_si32((__m128i)v3);
      Uuid.Data2 = a1[532].Data2 ^ v3.Data2;
    }
    v2 = Uuid;
    a1[557].Data4[1] |= 0x80u;
    a1[531] = v2;
  }
}
