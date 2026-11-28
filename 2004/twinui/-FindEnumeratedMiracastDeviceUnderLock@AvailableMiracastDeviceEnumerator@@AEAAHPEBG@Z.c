/*
 * XREFs of ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z @ 0x18036CD40
 * Callers:
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z @ 0x18036D030 (-HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4Mirac.c)
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x18036D19C (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z.c)
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x18036D320 (-HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(
        AvailableMiracastDeviceEnumerator *this,
        const WCHAR *a2)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 i; // rsi

  v2 = -1;
  v3 = 0LL;
  if ( *((_QWORD *)this + 18) )
  {
    for ( i = 0LL;
          CompareStringOrdinal((LPCWCH)(*(_QWORD *)(i + *((_QWORD *)this + 17)) + 16LL), -1, a2, -1, 1) != 2;
          i += 24LL )
    {
      if ( (unsigned __int64)++v3 >= *((_QWORD *)this + 18) )
        return v2;
    }
    return (unsigned int)v3;
  }
  return v2;
}
