/*
 * XREFs of IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C0252C1C
 * Callers:
 *     IPSecSATrafficLookupComparisonCallback @ 0x1C02496E0 (IPSecSATrafficLookupComparisonCallback.c)
 * Callees:
 *     IPSecGetSAFromTrafficHashEntry @ 0x1C023EFFC (IPSecGetSAFromTrafficHashEntry.c)
 *     IPSecArbitrateBestMatch @ 0x1C0248834 (IPSecArbitrateBestMatch.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C024907C (IPSecSACommonHashLookupComparisonCallback.c)
 *     IsTrafficMatchV4 @ 0x1C0252CFC (IsTrafficMatchV4.c)
 */

__int64 __fastcall IPSecSATrafficLookupComparisonCallbackV4(__int64 a1, __int64 a2, __int64 *a3, unsigned int *a4)
{
  __int64 SAFromTrafficHashEntry; // rdi
  BOOL v9; // r8d
  __int64 result; // rax
  unsigned int v11; // [rsp+58h] [rbp+10h] BYREF

  SAFromTrafficHashEntry = IPSecGetSAFromTrafficHashEntry(a2, a1);
  v9 = *(_DWORD *)(a2 + 72) && (*(_DWORD *)(SAFromTrafficHashEntry + 504) & 0x400000) != 0;
  result = IsTrafficMatchV4(
             (int)SAFromTrafficHashEntry + 1016,
             a2,
             v9,
             ((*(_DWORD *)(SAFromTrafficHashEntry + 504) | *(_DWORD *)(a2 + 76)) & 0x10000000) != 0,
             *(_DWORD *)(SAFromTrafficHashEntry + 504) & 0x100,
             a2);
  if ( (_DWORD)result )
  {
    if ( *(_QWORD *)(a2 + 64) == *(_QWORD *)(SAFromTrafficHashEntry + 208) )
    {
      result = IPSecSACommonHashLookupComparisonCallback(SAFromTrafficHashEntry, a2);
      v11 = result;
      if ( (_DWORD)result )
      {
        IPSecArbitrateBestMatch(a2, SAFromTrafficHashEntry, a1, &v11, a3, a4);
        return v11;
      }
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
