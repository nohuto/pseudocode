/*
 * XREFs of IppDeleteFragmentGroup @ 0x1C0193A8C
 * Callers:
 *     IppReassemblyTimeout @ 0x1C00D16CC (IppReassemblyTimeout.c)
 *     IppDeleteFromReassemblySet @ 0x1C0193B58 (IppDeleteFromReassemblySet.c)
 * Callees:
 *     IPsecDestroyReassemblyContext @ 0x1C00D4248 (IPsecDestroyReassemblyContext.c)
 */

void __fastcall IppDeleteFragmentGroup(PVOID P)
{
  __int64 v1; // rdi
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  void *v7; // rcx
  _QWORD *v8; // rdi
  void *v9; // rcx

  v1 = *((_QWORD *)P + 24);
  if ( v1 )
  {
    FwppvSwitchFreeVmSwitchNblInfo(*((_QWORD *)P + 23), v1);
    *(_DWORD *)(v1 + 64) = 0;
    NetioFreeNetBufferList(*((_QWORD *)P + 24), 0LL, v3, v4);
  }
  v5 = *((_QWORD *)P + 23);
  if ( v5 )
    FwppDereferencevSwitchNblContext(v5);
  IPsecDestroyReassemblyContext((_SLIST_ENTRY **)P + 21);
  v6 = (_QWORD *)*((_QWORD *)P + 12);
  while ( v6 )
  {
    v7 = v6;
    v6 = (_QWORD *)*v6;
    ExFreePoolWithTag(v7, 0);
  }
  v8 = (_QWORD *)*((_QWORD *)P + 14);
  while ( v8 )
  {
    v9 = v8;
    v8 = (_QWORD *)*v8;
    ExFreePoolWithTag(v9, 0);
  }
  ExFreePoolWithTag(P, 0);
}
