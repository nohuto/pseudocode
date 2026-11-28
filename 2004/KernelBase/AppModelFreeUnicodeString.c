/*
 * XREFs of AppModelFreeUnicodeString @ 0x18003CA84
 * Callers:
 *     KIsUnlockSettingEnabled @ 0x18003C968 (KIsUnlockSettingEnabled.c)
 *     KIsSideloadingEnabled @ 0x180087EB0 (KIsSideloadingEnabled.c)
 *     KSetIsUnlockSettingEnabled @ 0x1800F5DAC (KSetIsUnlockSettingEnabled.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall AppModelFreeUnicodeString(__int64 a1)
{
  void *v1; // r8
  BOOLEAN result; // al

  v1 = *(void **)(a1 + 8);
  if ( v1 )
  {
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
    *(_OWORD *)a1 = 0LL;
  }
  return result;
}
