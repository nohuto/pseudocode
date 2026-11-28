/*
 * XREFs of MapSDToRpcSD @ 0x18000FD28
 * Callers:
 *     RegSetKeySecurity @ 0x18000F740 (RegSetKeySecurity.c)
 *     MapSAToRpcSA @ 0x18000FCD8 (MapSAToRpcSA.c)
 *     BaseRegGetKeySecurityOldInternal @ 0x180094144 (BaseRegGetKeySecurityOldInternal.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall MapSDToRpcSD(PSECURITY_DESCRIPTOR AbsoluteSD, __int64 a2)
{
  ULONG v4; // edi
  PVOID Heap; // rax
  ULONG *v6; // r8
  NTSTATUS SelfRelativeSD; // eax

  if ( !RtlValidSecurityDescriptor(AbsoluteSD) )
    return 87;
  v4 = RtlLengthSecurityDescriptor(AbsoluteSD);
  Heap = *(PVOID *)a2;
  if ( *(_QWORD *)a2 )
  {
    v6 = (ULONG *)(a2 + 8);
    if ( *(_DWORD *)(a2 + 8) >= v4 )
      goto LABEL_5;
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    *(_QWORD *)a2 = Heap;
    if ( Heap )
    {
      v6 = (ULONG *)(a2 + 8);
      *(_DWORD *)(a2 + 8) = v4;
LABEL_5:
      *(_DWORD *)(a2 + 12) = v4;
      SelfRelativeSD = RtlMakeSelfRelativeSD(AbsoluteSD, Heap, v6);
      return RtlNtStatusToDosError(SelfRelativeSD);
    }
  }
  return 14;
}
