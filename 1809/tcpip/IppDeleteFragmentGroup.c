/*
 * XREFs of IppDeleteFragmentGroup @ 0x1C0192A2C
 * Callers:
 *     IppReassemblyTimeout @ 0x1C00DD92C (IppReassemblyTimeout.c)
 *     IppDeleteFromReassemblySet @ 0x1C0192AE4 (IppDeleteFromReassemblySet.c)
 * Callees:
 *     IPsecDestroyReassemblyContext @ 0x1C00E0078 (IPsecDestroyReassemblyContext.c)
 */

void __fastcall IppDeleteFragmentGroup(PVOID P)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rcx

  v1 = *((_QWORD *)P + 21);
  if ( v1 )
  {
    FwppvSwitchFreeVmSwitchNblInfo(*((_QWORD *)P + 20), v1);
    *(_DWORD *)(v1 + 64) = 0;
    NetioFreeNetBufferList(*((_QWORD *)P + 21), 0LL);
  }
  v3 = *((_QWORD *)P + 20);
  if ( v3 )
    FwppDereferencevSwitchNblContext(v3);
  IPsecDestroyReassemblyContext((_SLIST_ENTRY **)P + 18);
  while ( *((_QWORD *)P + 17) )
  {
    v4 = (_QWORD *)*((_QWORD *)P + 17);
    *((_QWORD *)P + 17) = *v4;
    ExFreePoolWithTag(v4, 0);
  }
  ExFreePoolWithTag(P, 0);
}
