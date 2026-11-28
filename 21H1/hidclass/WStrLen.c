/*
 * XREFs of WStrLen @ 0x1C00037D0
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C002E0C0 (HidpQueryIdForClientPdo.c)
 *     BuildCompatibleID @ 0x1C002E95C (BuildCompatibleID.c)
 *     AllocateDeviceRecorderLog @ 0x1C0031280 (AllocateDeviceRecorderLog.c)
 *     SubstituteBusNames @ 0x1C0033410 (SubstituteBusNames.c)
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
