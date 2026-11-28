/*
 * XREFs of sub_180563C4C @ 0x180563C4C
 * Callers:
 *     sub_180563C88 @ 0x180563C88 (sub_180563C88.c)
 * Callees:
 *     memcmp @ 0x18012D8CB (memcmp.c)
 */

bool __fastcall sub_180563C4C(unsigned int *a1, unsigned int *a2)
{
  char v3; // bl
  unsigned int v4; // edx

  v3 = 0;
  v4 = a1[1];
  if ( v4 == a2[1] )
    return memcmp((const void *)(*((_QWORD *)a2 + 1) + *a2), (const void *)(*((_QWORD *)a1 + 1) + *a1), v4) == 0;
  return v3;
}
