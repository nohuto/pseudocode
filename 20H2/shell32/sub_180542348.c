/*
 * XREFs of sub_180542348 @ 0x180542348
 * Callers:
 *     sub_180531430 @ 0x180531430 (sub_180531430.c)
 *     sub_180550520 @ 0x180550520 (sub_180550520.c)
 * Callees:
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_18051ABBC @ 0x18051ABBC (sub_18051ABBC.c)
 */

__int64 (__fastcall *__fastcall sub_180542348(__int64 a1))(__int64, __int64, __int64)
{
  __int64 v2; // rcx
  int v3; // edx
  __int64 (__fastcall *result)(__int64, __int64, __int64); // rax

  v2 = *(_QWORD *)(a1 + 240);
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 368);
    if ( (v3 & 0x40000) != 0 && (v3 & 0x60) == 0x60 )
    {
      *(_DWORD *)(a1 + 368) = v3 & 0xFFFFFFBF;
      sub_18051ABBC(a1 + 184);
      v2 = *(_QWORD *)(a1 + 240);
    }
    return sub_1800A41B8(v2, (__int64)sub_1800A87A0, 4409422LL);
  }
  return result;
}
