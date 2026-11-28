/*
 * XREFs of SrpGetEnterpriseContextToken @ 0x1C0063168
 * Callers:
 *     EEL_GetProcessInfo @ 0x1C0291968 (EEL_GetProcessInfo.c)
 * Callees:
 *     GetEnterpriseContext @ 0x1C0062804 (GetEnterpriseContext.c)
 */

__int64 __fastcall SrpGetEnterpriseContextToken(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]
  __int64 v6; // [rsp+38h] [rbp-10h]

  v5 = 0LL;
  v2 = -6LL;
  v4 = 0LL;
  if ( a1 )
    v2 = a1;
  v6 = v2;
  return GetEnterpriseContext((__int64)&v4, a2);
}
