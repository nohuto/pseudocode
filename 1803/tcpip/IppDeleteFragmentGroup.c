/*
 * XREFs of IppDeleteFragmentGroup @ 0x1C0169990
 * Callers:
 *     IppDeleteFromReassemblySet @ 0x1C0169A28 (IppDeleteFromReassemblySet.c)
 *     IppReassemblyTimeout @ 0x1C016AD6C (IppReassemblyTimeout.c)
 * Callees:
 *     IPsecDestroyReassemblyContext @ 0x1C0170D30 (IPsecDestroyReassemblyContext.c)
 */

void __fastcall IppDeleteFragmentGroup(_QWORD *P)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rcx

  v1 = P[21];
  if ( v1 )
  {
    FwppvSwitchFreeVmSwitchNblInfo(P[20], v1);
    *(_DWORD *)(v1 + 64) = 0;
    NetioFreeNetBufferList(P[21], 0LL);
  }
  v3 = P[20];
  if ( v3 )
    FwppDereferencevSwitchNblContext(v3);
  IPsecDestroyReassemblyContext(P + 18);
  while ( P[17] )
  {
    v4 = (_QWORD *)P[17];
    P[17] = *v4;
    ExFreePoolWithTag(v4, 0);
  }
  ExFreePoolWithTag(P, 0);
}
