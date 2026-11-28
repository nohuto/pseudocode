/*
 * XREFs of sub_14007D5DC @ 0x14007D5DC
 * Callers:
 *     sub_14000F74C @ 0x14000F74C (sub_14000F74C.c)
 * Callees:
 *     sub_140033950 @ 0x140033950 (sub_140033950.c)
 */

__int64 __fastcall sub_14007D5DC(int a1, int a2, int *a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v5; // edi
  int v6; // ecx
  int v8; // [rsp+20h] [rbp-28h]

  v4 = 0;
  *(_WORD *)a4 = 0;
  if ( a2 )
  {
    if ( a1 != 4 )
    {
      v5 = -2147024809;
      v8 = 433;
      sub_140033950(
        1u,
        (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
        2147942487LL,
        L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
        v8,
        L"invalid type",
        &pPassword);
      goto LABEL_6;
    }
    v6 = *a3;
    *(_WORD *)a4 = 19;
    *(_DWORD *)(a4 + 8) = v6;
  }
  v5 = 0;
LABEL_6:
  if ( v5 )
    return v5 | 0x40000000u;
  return v4;
}
