/*
 * XREFs of ValStateRelease @ 0x18007A618
 * Callers:
 *     ValStateInitialize @ 0x18000E6D4 (ValStateInitialize.c)
 *     LocalBaseRegEnumValue @ 0x180030EA0 (LocalBaseRegEnumValue.c)
 *     LocalBaseRegQueryInfoKey @ 0x1800333F0 (LocalBaseRegQueryInfoKey.c)
 *     BaseRegGetClassKeyValueState @ 0x18007A558 (BaseRegGetClassKeyValueState.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall ValStateRelease(void **P)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // r8
  BOOLEAN result; // al

  if ( P )
  {
    v2 = P[1];
    if ( v2 && v2 != *P )
      NtClose(v2);
    v3 = P[2];
    if ( v3 && v3 != *P )
      NtClose(v3);
    v4 = P[5];
    if ( v4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}
