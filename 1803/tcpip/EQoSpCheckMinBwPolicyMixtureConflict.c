/*
 * XREFs of EQoSpCheckMinBwPolicyMixtureConflict @ 0x1C013BA1C
 * Callers:
 *     EQoSpIncrementPolicyEpoch @ 0x1C013BE44 (EQoSpIncrementPolicyEpoch.c)
 * Callees:
 *     McTemplateK0 @ 0x1C013DA68 (McTemplateK0.c)
 */

__int64 EQoSpCheckMinBwPolicyMixtureConflict()
{
  __int64 v0; // rbx
  unsigned __int64 TimeIncrement; // kr00_8
  unsigned __int64 v2; // rcx
  __int64 result; // rax

  v0 = MEMORY[0xFFFFF78000000320];
  TimeIncrement = KeQueryTimeIncrement();
  v2 = -1LL;
  if ( is_mul_ok(v0 - EQoSpLastMinBwConflictCheckpoint, TimeIncrement) )
    v2 = (v0 - EQoSpLastMinBwConflictCheckpoint) * TimeIncrement;
  result = 864000000000LL;
  if ( v2 >= 0xC92A69C000LL )
  {
    result = (unsigned int)EQoSpPolicyWithMinBwCount;
    if ( EQoSpPolicyWithMinBwCount )
    {
      result = (unsigned int)EQoSpPolicyWithMinBwCount;
      if ( EQoSpPolicyCount != EQoSpPolicyWithMinBwCount )
      {
        result = (unsigned int)Microsoft_Windows_EQoSEnableBits;
        EQoSpLastMinBwConflictCheckpoint = v0;
        if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
          return McTemplateK0((unsigned int)EQoSpPolicyCount, &MinBwMixWarning);
      }
    }
  }
  return result;
}
