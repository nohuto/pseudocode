/*
 * XREFs of sub_18012049C @ 0x18012049C
 * Callers:
 *     SHDefExtractIconW @ 0x180037C60 (SHDefExtractIconW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18012049C(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  *(_QWORD *)(a1 + 112) = 0LL;
  result = a1;
  v3 = a1 + 8;
  *(_QWORD *)v3 = off_1805A73A0;
  *(_OWORD *)(v3 + 8) = *(_OWORD *)a2;
  *(_QWORD *)(v3 + 24) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(result + 112) = v3;
  return result;
}
