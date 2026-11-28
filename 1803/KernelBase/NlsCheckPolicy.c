/*
 * XREFs of NlsCheckPolicy @ 0x180005320
 * Callers:
 *     <none>
 * Callees:
 *     CheckGroupPolicyEnabled @ 0x180005360 (CheckGroupPolicyEnabled.c)
 *     CheckRestrictedLocaleList @ 0x1800ADB78 (CheckRestrictedLocaleList.c)
 */

__int64 __fastcall NlsCheckPolicy(__int64 a1, int a2)
{
  int v2; // eax

  if ( (unsigned int)(a2 - 256) <= 1 )
  {
    v2 = CheckGroupPolicyEnabled(a1, a2 == 256);
    return v2 != 0 ? 0x4EC : 0;
  }
  if ( (unsigned int)(a2 - 258) <= 1 )
  {
    v2 = CheckRestrictedLocaleList(a1, a2 == 258);
    return v2 != 0 ? 0x4EC : 0;
  }
  return 87LL;
}
