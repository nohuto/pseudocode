/*
 * XREFs of EnumStateClear @ 0x18000FADC
 * Callers:
 *     EnumStateDestroy @ 0x18000D8D0 (EnumStateDestroy.c)
 *     EnumTableGetNextEnum @ 0x180010038 (EnumTableGetNextEnum.c)
 *     KeyStateListDestroy @ 0x180086820 (KeyStateListDestroy.c)
 * Callees:
 *     EnumSubtreeStateClear @ 0x180010710 (EnumSubtreeStateClear.c)
 */

void *__fastcall EnumStateClear(_QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[6];
  if ( v2 && (void *)a1[4] != v2 || (v2 = (void *)a1[5]) != 0LL && (void *)a1[4] != v2 )
    NtClose(v2);
  EnumSubtreeStateClear(a1 + 8);
  EnumSubtreeStateClear(a1 + 47);
  return memset_0(a1, 0, 0x2B0uLL);
}
