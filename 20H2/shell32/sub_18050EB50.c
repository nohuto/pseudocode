/*
 * XREFs of sub_18050EB50 @ 0x18050EB50
 * Callers:
 *     sub_180337D20 @ 0x180337D20 (sub_180337D20.c)
 *     sub_180339A50 @ 0x180339A50 (sub_180339A50.c)
 *     sub_180339F04 @ 0x180339F04 (sub_180339F04.c)
 *     sub_180360500 @ 0x180360500 (sub_180360500.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_180005DE8 @ 0x180005DE8 (sub_180005DE8.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 */

__int64 __fastcall sub_18050EB50(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  STGMEDIUM v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  memset(&v6, 0, sizeof(v6));
  v3 = sub_180005DE8(a1, (__int64)&v6, (__int64)&v7);
  if ( v3 >= 0 )
  {
    v3 = sub_1800D0680((char *)(v7 + *(unsigned int *)(v7 + 4)), a2);
    sub_180005D84(v4, &v6);
  }
  return (unsigned int)v3;
}
