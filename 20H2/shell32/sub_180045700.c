/*
 * XREFs of sub_180045700 @ 0x180045700
 * Callers:
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 *     sub_18005B1E0 @ 0x18005B1E0 (sub_18005B1E0.c)
 * Callees:
 *     sub_1800B23A0 @ 0x1800B23A0 (sub_1800B23A0.c)
 */

__int64 *__fastcall sub_180045700(__int64 *a1, char *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v6 != a2 )
  {
    v3 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  if ( v4 )
    sub_1800B23A0();
  return a1;
}
