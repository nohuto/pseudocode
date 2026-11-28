/*
 * XREFs of sub_1802F4948 @ 0x1802F4948
 * Callers:
 *     sub_1802F45F0 @ 0x1802F45F0 (sub_1802F45F0.c)
 *     sub_1802F5030 @ 0x1802F5030 (sub_1802F5030.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 sub_1802F4948()
{
  BOOL v0; // eax
  unsigned int v1; // ecx

  v0 = SHCreateThread((LPTHREAD_START_ROUTINE)sub_1802F3C70, 0LL, 8u, 0LL);
  v1 = 0;
  if ( !v0 )
    return (unsigned int)sub_180036360();
  return v1;
}
