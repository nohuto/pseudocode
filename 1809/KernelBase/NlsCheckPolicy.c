/*
 * XREFs of NlsCheckPolicy @ 0x180008590
 * Callers:
 *     <none>
 * Callees:
 *     CheckGroupPolicyEnabled @ 0x1800085D0 (CheckGroupPolicyEnabled.c)
 */

__int64 __fastcall NlsCheckPolicy(__int64 a1, int a2)
{
  if ( (unsigned int)(a2 - 256) > 1 )
  {
    if ( (unsigned int)(a2 - 258) <= 1 )
      return 0LL;
    return 87LL;
  }
  else
  {
    if ( !(unsigned int)CheckGroupPolicyEnabled(a1, a2 == 256) )
      return 0LL;
    return 1260LL;
  }
}
