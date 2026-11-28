/*
 * XREFs of HIDSM_SettingIoStateToQueueOnSx @ 0x1C0005C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_SettingIoStateToQueueOnSx(__int64 a1)
{
  __int64 v1; // rbx
  KIRQL v2; // al

  v1 = *(_QWORD *)(a1 + 960);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 384));
  *(_DWORD *)(v1 + 1720) = 2;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 384), v2);
  return 2013LL;
}
