/*
 * XREFs of HIDSM_SettingIoStateToFail @ 0x1C001E420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_SettingIoStateToFail(__int64 a1)
{
  __int64 v1; // rbx
  KIRQL v2; // al

  v1 = *(_QWORD *)(a1 + 960);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 384));
  *(_DWORD *)(v1 + 1720) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 384), v2);
  return 2013LL;
}
