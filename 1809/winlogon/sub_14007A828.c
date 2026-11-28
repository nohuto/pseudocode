/*
 * XREFs of sub_14007A828 @ 0x14007A828
 * Callers:
 *     sub_14003B926 @ 0x14003B926 (sub_14003B926.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14007A828(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return PolicyManager_FreeGetPolicyData(v1);
  return result;
}
