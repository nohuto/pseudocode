/*
 * XREFs of AppModelFreeUnicodeString @ 0x18006C728
 * Callers:
 *     KIsUnlockSettingEnabled @ 0x18006C608 (KIsUnlockSettingEnabled.c)
 *     KSetIsUnlockSettingEnabled @ 0x1800ED8FC (KSetIsUnlockSettingEnabled.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AppModelFreeUnicodeString(_QWORD *a1)
{
  void *v1; // r8
  __int64 result; // rax

  v1 = (void *)a1[1];
  if ( v1 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
    result = 0LL;
    *a1 = 0LL;
    a1[1] = 0LL;
  }
  return result;
}
