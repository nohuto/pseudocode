/*
 * XREFs of sub_1800E9FE4 @ 0x1800E9FE4
 * Callers:
 *     sub_1800ECE1C @ 0x1800ECE1C (sub_1800ECE1C.c)
 *     sub_1800ED0E8 @ 0x1800ED0E8 (sub_1800ED0E8.c)
 *     sub_1800ED258 @ 0x1800ED258 (sub_1800ED258.c)
 *     sub_1800ED350 @ 0x1800ED350 (sub_1800ED350.c)
 *     sub_1803ADFB0 @ 0x1803ADFB0 (sub_1803ADFB0.c)
 * Callees:
 *     sub_1800EE2C4 @ 0x1800EE2C4 (sub_1800EE2C4.c)
 */

int __fastcall sub_1800E9FE4(__int64 a1)
{
  int result; // eax
  __int64 v3; // rcx
  void *v4; // rcx

  result = sub_1800EE2C4(a1 + 1232, 0LL);
  v3 = *(_QWORD *)(a1 + 72);
  if ( v3 )
  {
    v4 = *(void **)(v3 + 32);
    if ( v4 )
      return SetEvent(v4);
  }
  return result;
}
