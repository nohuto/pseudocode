/*
 * XREFs of sub_14007D694 @ 0x14007D694
 * Callers:
 *     sub_14007B344 @ 0x14007B344 (sub_14007B344.c)
 * Callees:
 *     sub_140033950 @ 0x140033950 (sub_140033950.c)
 */

__int64 __fastcall sub_14007D694(_WORD *a1, _WORD *a2)
{
  unsigned int v2; // ebx
  int v4; // [rsp+20h] [rbp-28h]
  int v5; // [rsp+20h] [rbp-28h]

  v2 = 0;
  if ( !a1 )
  {
    v2 = -1073741811;
    v4 = 362;
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225485LL,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      v4,
      L"Null Arg",
      &pPassword);
    return v2;
  }
  *a1 = 0;
  if ( a2 )
  {
    if ( *a2 == 11 )
    {
      a1[4] = a2[4];
    }
    else
    {
      if ( *a2 != 19 )
      {
        v2 = -1073741637;
        v5 = 382;
        sub_140033950(
          1u,
          (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
          3221225659LL,
          L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
          v5,
          L"unsupported type",
          &pPassword);
        return v2;
      }
      *((_DWORD *)a1 + 2) = *((_DWORD *)a2 + 2);
    }
    *a1 = *a2;
  }
  return v2;
}
