/*
 * XREFs of sub_180082D80 @ 0x180082D80
 * Callers:
 *     sub_18008296C @ 0x18008296C (sub_18008296C.c)
 * Callees:
 *     sub_1800824CC @ 0x1800824CC (sub_1800824CC.c)
 *     sub_180082B64 @ 0x180082B64 (sub_180082B64.c)
 *     sub_180082DF8 @ 0x180082DF8 (sub_180082DF8.c)
 */

char __fastcall sub_180082D80(_QWORD *a1, _QWORD *a2, _DWORD *a3, __int64 *a4, unsigned __int8 *a5)
{
  char result; // al
  __int64 v10; // rcx
  int v11; // ecx

  result = sub_1800824CC((__int64)a1);
  if ( result )
  {
    sub_180082B64(v10, (void (*)(void))sub_18010E640);
    return sub_180082DF8(v11, *a1, *a2, *a3, *a4, *a5);
  }
  return result;
}
