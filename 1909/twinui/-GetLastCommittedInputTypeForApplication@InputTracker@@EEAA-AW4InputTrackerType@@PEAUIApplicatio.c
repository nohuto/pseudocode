/*
 * XREFs of ?GetLastCommittedInputTypeForApplication@InputTracker@@EEAA?AW4InputTrackerType@@PEAUIApplicationView@@@Z @ 0x1803BC260
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800228E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 */

__int64 __fastcall InputTracker::GetLastCommittedInputTypeForApplication(__int64 a1, struct IUnknown *a2)
{
  if ( (unsigned int)SHIsSameObject(a2, *(struct IUnknown **)(a1 + 24)) )
    return *(unsigned int *)(a1 + 20);
  else
    return 0LL;
}
