/*
 * XREFs of sub_1804D1BA0 @ 0x1804D1BA0
 * Callers:
 *     sub_180138E40 @ 0x180138E40 (sub_180138E40.c)
 *     sub_180138E50 @ 0x180138E50 (sub_180138E50.c)
 *     sub_180138E60 @ 0x180138E60 (sub_180138E60.c)
 *     sub_180138E70 @ 0x180138E70 (sub_180138E70.c)
 *     sub_180138E80 @ 0x180138E80 (sub_180138E80.c)
 *     sub_180138E90 @ 0x180138E90 (sub_180138E90.c)
 *     sub_180138EA0 @ 0x180138EA0 (sub_180138EA0.c)
 *     sub_180138EB0 @ 0x180138EB0 (sub_180138EB0.c)
 *     sub_180138EC0 @ 0x180138EC0 (sub_180138EC0.c)
 *     sub_180138ED0 @ 0x180138ED0 (sub_180138ED0.c)
 *     sub_180138EE0 @ 0x180138EE0 (sub_180138EE0.c)
 * Callees:
 *     sub_1801265A4 @ 0x1801265A4 (sub_1801265A4.c)
 *     sub_1804CC770 @ 0x1804CC770 (sub_1804CC770.c)
 */

__int64 __fastcall sub_1804D1BA0(__int64 a1)
{
  void *v1; // rdx
  unsigned int v2; // ebx

  v2 = sub_1801265A4((_DWORD *)(a1 + 296));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_1806D7E18);
    if ( v1 )
      sub_1804CC770(v1);
    _InterlockedDecrement(&dword_1806D7E18);
  }
  return v2;
}
