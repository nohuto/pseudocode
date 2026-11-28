/*
 * XREFs of sub_1C000489C @ 0x1C000489C
 * Callers:
 *     sub_1C000484C @ 0x1C000484C (sub_1C000484C.c)
 *     sub_1C0048460 @ 0x1C0048460 (sub_1C0048460.c)
 * Callees:
 *     sub_1C000E2E0 @ 0x1C000E2E0 (sub_1C000E2E0.c)
 *     sub_1C0046020 @ 0x1C0046020 (sub_1C0046020.c)
 */

__int64 __fastcall sub_1C000489C(int *a1, _BYTE *a2)
{
  __int64 result; // rax
  int v5; // eax
  int v6; // ecx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  *a2 = 0;
  if ( *a1 && *a1 != 9 )
    return 0LL;
  if ( (unsigned int)sub_1C0046020(*((_QWORD *)a1 + 1), L"AtomicsOptIn") != 2 )
    return 0LL;
  v5 = *a1;
  *a2 = 1;
  if ( v5 != 9 )
    return 0LL;
  result = sub_1C000E2E0(*((_QWORD *)a1 + 1), sub_1C0016420, a2, &v7);
  if ( (int)result >= 0 )
  {
    result = v7;
    if ( v7 )
    {
      v6 = *(_DWORD *)(*(_QWORD *)(v7 + 144) + 920LL);
      if ( (v6 & 0x80000) == 0 || (v6 & 0x100000) == 0 )
        *a2 = 0;
      return 0LL;
    }
  }
  *a2 = 0;
  return result;
}
