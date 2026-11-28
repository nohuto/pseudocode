/*
 * XREFs of WStrLen @ 0x1C0002250
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C002B640 (HidpQueryIdForClientPdo.c)
 *     BuildCompatibleID @ 0x1C002BD40 (BuildCompatibleID.c)
 *     AllocateDeviceRecorderLog @ 0x1C002CF30 (AllocateDeviceRecorderLog.c)
 *     SubstituteBusNames @ 0x1C002D6F0 (SubstituteBusNames.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WStrLen(_WORD *a1)
{
  __int64 result; // rax

  for ( result = 0LL; *a1; result = (unsigned int)(result + 1) )
    ++a1;
  return result;
}
