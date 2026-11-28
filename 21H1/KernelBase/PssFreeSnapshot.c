/*
 * XREFs of PssFreeSnapshot @ 0x180087EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __fastcall PssFreeSnapshot(__int64 a1, __int64 a2)
{
  NTSTATUS v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 == -1 )
  {
    v3 = PssNtValidateDescriptor(a2, retaddr);
    if ( v3 >= 0 )
      v3 = PssNtFreeSnapshot(a2);
  }
  else
  {
    v3 = PssNtFreeRemoteSnapshot();
  }
  return RtlNtStatusToDosError(v3);
}
