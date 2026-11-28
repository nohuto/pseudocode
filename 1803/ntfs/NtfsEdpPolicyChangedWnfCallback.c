/*
 * XREFs of NtfsEdpPolicyChangedWnfCallback @ 0x1C0165760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsEdpPolicyChangedWnfCallback(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF
  _DWORD v6[4]; // [rsp+38h] [rbp-10h] BYREF

  v2 = *a2;
  v3 = 0;
  v5 = 0LL;
  if ( v2 == WNF_EFS_SOFTWARE_HIVE_AVAILABLE )
  {
    ExSubscribeWnfStateChange(
      (char *)&xmmword_1C0087318 + 8,
      &WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED,
      1LL,
      0LL,
      NtfsEdpPolicyChangedWnfCallback,
      0LL,
      v5);
  }
  else if ( v2 == WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED )
  {
    LODWORD(v5) = 4;
    v3 = ExQueryWnfStateData(a1, v6, (char *)&v5 + 4, &v5);
    if ( v3 >= 0 )
    {
      if ( (_DWORD)v5 == 4 && SHIDWORD(v5) < 4 && v6[0] )
        byte_1C0087310 = HIDWORD(v5) != 0;
      else
        return (unsigned int)-1073741811;
    }
  }
  return (unsigned int)v3;
}
