/*
 * XREFs of ValStateRelease @ 0x180027424
 * Callers:
 *     BaseRegGetClassKeyValueState @ 0x18007B05C (BaseRegGetClassKeyValueState.c)
 *     ValStateInitialize @ 0x18007BD80 (ValStateInitialize.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x180092138 (BaseRegQueryInfoKeyOldInternal.c)
 *     BaseRegEnumValueOld @ 0x180093D54 (BaseRegEnumValueOld.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall ValStateRelease(void **a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // r8
  BOOLEAN result; // al

  if ( a1 )
  {
    v2 = a1[1];
    if ( v2 && v2 != *a1 )
      NtClose(v2);
    v3 = a1[2];
    if ( v3 && v3 != *a1 )
      NtClose(v3);
    v4 = a1[5];
    if ( v4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  }
  return result;
}
