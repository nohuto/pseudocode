/*
 * XREFs of NtfsEdpPolicyChangedWnfCallback @ 0x1C01A57D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsEdpPolicyChangedWnfCallback(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  int v3; // ebx
  int v5; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+34h] [rbp-14h] BYREF
  _DWORD v7[4]; // [rsp+38h] [rbp-10h] BYREF

  v2 = *a2;
  v3 = 0;
  v7[0] = 0;
  v6 = 0;
  if ( v2 == WNF_EFS_SOFTWARE_HIVE_AVAILABLE )
  {
    ExSubscribeWnfStateChange(
      (char *)&xmmword_1C0096458 + 8,
      &WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED,
      1LL,
      0LL,
      NtfsEdpPolicyChangedWnfCallback,
      0LL);
  }
  else if ( v2 == WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED )
  {
    v5 = 4;
    v3 = ExQueryWnfStateData(a1, v7, &v6, &v5);
    if ( v3 >= 0 )
    {
      if ( v5 == 4 && v6 < 4 && v7[0] )
        byte_1C0096450 = v6 != 0;
      else
        return (unsigned int)-1073741811;
    }
  }
  return (unsigned int)v3;
}
