/*
 * XREFs of GetIsEdpEnabled @ 0x18007BB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 GetIsEdpEnabled()
{
  NTSTATUS v0; // eax
  unsigned int v1; // ecx
  ULONG v3; // [rsp+40h] [rbp+8h] BYREF
  ULONG v4; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v3 = 4;
  v0 = NtQueryWnfStateData(&WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED, 0LL, 0LL, &v4, &v5, &v3);
  v1 = 0;
  if ( v0 >= 0 && v4 && v3 == 4 )
    return v5 != 0;
  return v1;
}
