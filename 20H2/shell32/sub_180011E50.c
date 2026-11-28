/*
 * XREFs of sub_180011E50 @ 0x180011E50
 * Callers:
 *     SHDefExtractIconW @ 0x180037C60 (SHDefExtractIconW.c)
 *     sub_1802683C4 @ 0x1802683C4 (sub_1802683C4.c)
 * Callees:
 *     sub_180011EE0 @ 0x180011EE0 (sub_180011EE0.c)
 *     sub_18001239C @ 0x18001239C (sub_18001239C.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180011E50(__int64 a1, __int64 a2, int a3, __int64 a4, unsigned int a5, void *a6)
{
  unsigned int v8; // ebx
  int v9; // ecx

  v8 = 0;
  memset(a6, 0, 8LL * a5);
  if ( (unsigned int)sub_18001239C(a1) )
  {
    v9 = 0;
    return (unsigned int)sub_180011EE0(v9, a1, a3, a5, a6);
  }
  if ( !(unsigned int)ResourceManagerQueueIsResourceReference(a1) )
  {
    LOBYTE(v9) = 1;
    return (unsigned int)sub_180011EE0(v9, a1, a3, a5, a6);
  }
  return v8;
}
