/*
 * XREFs of sub_14007B51C @ 0x14007B51C
 * Callers:
 *     sub_1400759F0 @ 0x1400759F0 (sub_1400759F0.c)
 *     sub_1400762E0 @ 0x1400762E0 (sub_1400762E0.c)
 * Callees:
 *     sub_140033950 @ 0x140033950 (sub_140033950.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_14007B6A8 @ 0x14007B6A8 (sub_14007B6A8.c)
 */

__int64 __fastcall sub_14007B51C(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-28h]

  if ( !*(_DWORD *)a1 )
  {
    v2 = 21;
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      21LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      984,
      L"Not Initialized",
      &pPassword);
    return v2;
  }
  if ( *(_DWORD *)(a1 + 4) && *(_DWORD *)(a1 + 32) )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 56LL))(
           *(_QWORD *)(a1 + 128),
           *(_QWORD *)(a1 + 120),
           0LL,
           0LL);
    if ( v3 )
    {
      v2 = 1127;
      sub_140033950(
        1u,
        (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
        v3,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        1002,
        L"EasUpdateDeviceLockoutState",
        &pPassword);
      LODWORD(v5) = 1003;
      sub_140033950(
        1u,
        (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
        1127LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        v5,
        L"EasUpdateDeviceLockoutState",
        &pPassword);
      return v2;
    }
    *(_DWORD *)(a1 + 32) = 0;
  }
  v2 = sub_14007B6A8();
  if ( v2 )
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      v2,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      1012,
      L"DeleteLockoutCounters",
      &pPassword);
  else
    return 0;
  return v2;
}
