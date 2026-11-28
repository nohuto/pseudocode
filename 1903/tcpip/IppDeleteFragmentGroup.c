/*
 * XREFs of IppDeleteFragmentGroup @ 0x1C019409C
 * Callers:
 *     IppReassemblyTimeout @ 0x1C00CED7C (IppReassemblyTimeout.c)
 *     IppDeleteFromReassemblySet @ 0x1C0194168 (IppDeleteFromReassemblySet.c)
 * Callees:
 *     IPsecDestroyReassemblyContext @ 0x1C00D18F8 (IPsecDestroyReassemblyContext.c)
 */

void __fastcall IppDeleteFragmentGroup(PVOID P)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rdi
  void *v5; // rcx
  _QWORD *v6; // rdi
  void *v7; // rcx

  v1 = *((_QWORD *)P + 24);
  if ( v1 )
  {
    FwppvSwitchFreeVmSwitchNblInfo(*((_QWORD *)P + 23), v1);
    *(_DWORD *)(v1 + 64) = 0;
    NetioFreeNetBufferList(*((_QWORD *)P + 24), 0LL);
  }
  v3 = *((_QWORD *)P + 23);
  if ( v3 )
    FwppDereferencevSwitchNblContext(v3);
  IPsecDestroyReassemblyContext((_SLIST_ENTRY **)P + 21);
  v4 = (_QWORD *)*((_QWORD *)P + 12);
  while ( v4 )
  {
    v5 = v4;
    v4 = (_QWORD *)*v4;
    ExFreePoolWithTag(v5, 0);
  }
  v6 = (_QWORD *)*((_QWORD *)P + 14);
  while ( v6 )
  {
    v7 = v6;
    v6 = (_QWORD *)*v6;
    ExFreePoolWithTag(v7, 0);
  }
  ExFreePoolWithTag(P, 0);
}
