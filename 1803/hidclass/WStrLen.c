/*
 * XREFs of WStrLen @ 0x1C00102C8
 * Callers:
 *     BuildCompatibleID @ 0x1C0027AA4 (BuildCompatibleID.c)
 *     HidpQueryIdForClientPdo @ 0x1C00285F4 (HidpQueryIdForClientPdo.c)
 *     SubstituteBusNames @ 0x1C0029240 (SubstituteBusNames.c)
 *     AllocateDeviceRecorderLog @ 0x1C00298F0 (AllocateDeviceRecorderLog.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WStrLen(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  while ( *a1 )
  {
    ++a1;
    result = (unsigned int)(result + 1);
  }
  return result;
}
