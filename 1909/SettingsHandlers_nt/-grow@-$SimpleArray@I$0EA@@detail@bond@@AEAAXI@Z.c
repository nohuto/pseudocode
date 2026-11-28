/*
 * XREFs of ?grow@?$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z @ 0x18013C048
 * Callers:
 *     ?LengthBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z @ 0x180139630 (-LengthBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180018D48 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x180019D48 (memcpy_0.c)
 *     ?memfree@?$SimpleArray@I$0EA@@detail@bond@@AEAAXXZ @ 0x18013C0C4 (-memfree@-$SimpleArray@I$0EA@@detail@bond@@AEAAXXZ.c)
 */

__int64 __fastcall bond::detail::SimpleArray<unsigned int,64>::grow(unsigned int *a1, int a2)
{
  void *v4; // rbx
  __int64 result; // rax
  __int64 v6; // rcx

  a1[1] *= 2;
  v4 = operator new[](saturated_mul(a1[1], 4uLL));
  memcpy_0(v4, *((const void **)a1 + 33), 4LL * *a1);
  result = bond::detail::SimpleArray<unsigned int,64>::memfree(a1);
  v6 = *a1;
  *((_QWORD *)a1 + 33) = v4;
  *((_DWORD *)v4 + v6) = a2;
  ++*a1;
  return result;
}
