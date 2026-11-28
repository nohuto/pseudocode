/*
 * XREFs of sub_180106CFC @ 0x180106CFC
 * Callers:
 *     sub_180106CC0 @ 0x180106CC0 (sub_180106CC0.c)
 *     sub_180350340 @ 0x180350340 (sub_180350340.c)
 *     sub_180350380 @ 0x180350380 (sub_180350380.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall **__fastcall sub_180106CFC(_QWORD *a1))()
{
  void *v2; // rcx
  __int64 (__fastcall **result)(); // rax

  *a1 = &off_1805A48C8;
  v2 = (void *)a1[2];
  if ( v2 )
    CloseHandle(v2);
  result = &off_1805A48C0;
  *a1 = &off_1805A48C0;
  return result;
}
