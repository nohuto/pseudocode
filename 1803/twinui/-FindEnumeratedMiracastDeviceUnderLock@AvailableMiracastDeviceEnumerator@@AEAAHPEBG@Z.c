/*
 * XREFs of ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z @ 0x18031DD48
 * Callers:
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z @ 0x18031E02C (-HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4Mirac.c)
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x18031E194 (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z.c)
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x18031E314 (-HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(
        AvailableMiracastDeviceEnumerator *this,
        const WCHAR *a2)
{
  unsigned int v2; // edi
  unsigned __int64 v3; // rbx
  __int64 v6; // r14
  unsigned int v7; // esi

  v2 = -1;
  v3 = 0LL;
  if ( *((_QWORD *)this + 18) )
  {
    v6 = 0LL;
    v7 = 0;
    while ( CompareStringOrdinal((LPCWCH)(*(_QWORD *)(v6 + *((_QWORD *)this + 17)) + 16LL), -1, a2, -1, 1) != 2 )
    {
      ++v3;
      v6 += 24LL;
      v7 = v3;
      if ( v3 >= *((_QWORD *)this + 18) )
        return v2;
    }
    return v7;
  }
  return v2;
}
