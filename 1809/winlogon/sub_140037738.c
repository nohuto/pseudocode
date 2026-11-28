/*
 * XREFs of sub_140037738 @ 0x140037738
 * Callers:
 *     sub_1400376FC @ 0x1400376FC (sub_1400376FC.c)
 *     sub_140037884 @ 0x140037884 (sub_140037884.c)
 * Callees:
 *     sub_1400377B8 @ 0x1400377B8 (sub_1400377B8.c)
 *     sub_1400378D4 @ 0x1400378D4 (sub_1400378D4.c)
 *     sub_14005DA48 @ 0x14005DA48 (sub_14005DA48.c)
 *     sub_14005E750 @ 0x14005E750 (sub_14005E750.c)
 */

__int64 __fastcall sub_140037738(_DWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rax

  sub_1400378D4(a1 + 56);
  result = sub_1400377B8(a1 + 10);
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v4 = sub_14005DA48(v3, sub_14005A8D0);
    result = sub_14005E750(*(_QWORD *)(v4 + 8), a1 + 2);
  }
  *a1 = 3;
  return result;
}
