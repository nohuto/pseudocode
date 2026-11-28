/*
 * XREFs of sub_1C0003B64 @ 0x1C0003B64
 * Callers:
 *     sub_1C0008240 @ 0x1C0008240 (sub_1C0008240.c)
 * Callees:
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 */

__int64 __fastcall sub_1C0003B64(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // edx

  v2 = a2;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    v4 = a2 / 0x2710;
    LOBYTE(v4) = 4;
    sub_1C000A390(a1[75], v4, 9, 48, (__int64)&unk_1C001E188, *a1, (unsigned int)v2 / 0x2710);
  }
  return PoFxSetDeviceIdleTimeout(a1[78], v2);
}
