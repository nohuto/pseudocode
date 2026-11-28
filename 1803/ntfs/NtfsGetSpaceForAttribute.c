/*
 * XREFs of NtfsGetSpaceForAttribute @ 0x1C00ED4F0
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00ED664 (NtfsCreateAttributeWithAllocation.c)
 * Callees:
 *     MakeRoomForAttribute @ 0x1C0133BFC (MakeRoomForAttribute.c)
 */

char __fastcall NtfsGetSpaceForAttribute(int a1, int a2, unsigned int a3, __int64 a4)
{
  if ( *(_DWORD *)(*(_QWORD *)(a4 + 8) + 28LL) - *(_DWORD *)(*(_QWORD *)(a4 + 8) + 24LL) >= a3 )
    return 1;
  MakeRoomForAttribute(a1, a2);
  return 0;
}
