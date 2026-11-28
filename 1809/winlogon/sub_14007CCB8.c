/*
 * XREFs of sub_14007CCB8 @ 0x14007CCB8
 * Callers:
 *     sub_1400745B4 @ 0x1400745B4 (sub_1400745B4.c)
 * Callees:
 *     sub_140033950 @ 0x140033950 (sub_140033950.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_14007CCB8(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // eax
  int v5; // [rsp+20h] [rbp-28h]

  *a2 = 0;
  if ( !*(_DWORD *)a1 )
    return 21LL;
  if ( *(_DWORD *)(a1 + 4) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 48LL))(
           *(_QWORD *)(a1 + 128),
           *(_QWORD *)(a1 + 120));
    if ( v4 )
    {
      v5 = 1067;
      sub_140033950(
        1u,
        (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
        v4,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        v5,
        L"EasValidateDeviceLockoutState",
        &pPassword);
      *a2 = 1;
    }
  }
  return 0LL;
}
