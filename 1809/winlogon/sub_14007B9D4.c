/*
 * XREFs of sub_14007B9D4 @ 0x14007B9D4
 * Callers:
 *     sub_140076100 @ 0x140076100 (sub_140076100.c)
 * Callees:
 *     sub_140033950 @ 0x140033950 (sub_140033950.c)
 *     sub_14007B874 @ 0x14007B874 (sub_14007B874.c)
 *     sub_14007BAB0 @ 0x14007BAB0 (sub_14007BAB0.c)
 */

__int64 __fastcall sub_14007B9D4(__int64 a1, void *a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-28h]
  int v9; // [rsp+20h] [rbp-28h]
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF

  if ( !*(_DWORD *)a1 )
  {
    v6 = 21;
    v8 = 834;
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      21LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v8,
      L"Not Initialized",
      &pPassword);
    return v6;
  }
  if ( *(_DWORD *)(a1 + 4) && (unsigned int)sub_14007B874(*(_QWORD *)(a1 + 24), *(_DWORD *)(a1 + 32), a2, (int *)&v10) )
  {
    *a3 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 16LL * v10);
  }
  else
  {
    v6 = sub_14007BAB0(a2);
    if ( v6 )
    {
      v9 = 856;
      sub_140033950(
        1u,
        (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
        v6,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        v9,
        L"GetLockoutCounter",
        &pPassword);
      return v6;
    }
  }
  return 0;
}
