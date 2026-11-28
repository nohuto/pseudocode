/*
 * XREFs of sub_180559F30 @ 0x180559F30
 * Callers:
 *     sub_1800ED7F0 @ 0x1800ED7F0 (sub_1800ED7F0.c)
 *     sub_180532820 @ 0x180532820 (sub_180532820.c)
 * Callees:
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     sub_180559FC0 @ 0x180559FC0 (sub_180559FC0.c)
 *     sub_18055A074 @ 0x18055A074 (sub_18055A074.c)
 */

_QWORD *__fastcall sub_180559F30(int *a1, _QWORD *a2)
{
  int v2; // esi
  _QWORD *v3; // rbx
  void *v6; // rcx

  v2 = 0;
  v3 = a2;
  if ( !a2 )
  {
    v3 = (_QWORD *)sub_180559FC0((unsigned int)a1[7], *((_QWORD *)a1 + 2));
    if ( !v3 )
      return 0LL;
    v2 = 1;
  }
  if ( !(unsigned int)sub_18055A074(v3, (unsigned int)a1[6]) )
  {
    if ( v2 )
      sub_1800B0EB0(v3);
    return 0LL;
  }
  v6 = (void *)v3[1];
  *(_DWORD *)v3 = *a1;
  memcpy(v6, *((const void **)a1 + 1), 8LL * *a1);
  return v3;
}
