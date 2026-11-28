/*
 * XREFs of PssWalkMarkerTell @ 0x1800D7E30
 * Callers:
 *     <none>
 * Callees:
 *     PsspValidateWin32WalkMarker @ 0x1800D8184 (PsspValidateWin32WalkMarker.c)
 */

ULONG __fastcall PssWalkMarkerTell(__int64 a1, _QWORD *a2)
{
  NTSTATUS v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = PsspValidateWin32WalkMarker(a1, retaddr);
  if ( v4 < 0 )
    return RtlNtStatusToDosError(v4);
  *a2 = *(_QWORD *)(a1 + 16);
  return 0;
}
