/*
 * XREFs of IppDeleteReassembly @ 0x1C00D41B0
 * Callers:
 *     IppReassemblyTimeout @ 0x1C00D16CC (IppReassemblyTimeout.c)
 *     IppReassemblyNetBufferListsComplete @ 0x1C00D4150 (IppReassemblyNetBufferListsComplete.c)
 *     IppDeleteFromReassemblySet @ 0x1C0193B58 (IppDeleteFromReassemblySet.c)
 *     IppReassemblyInterfaceCleanup @ 0x1C0194A90 (IppReassemblyInterfaceCleanup.c)
 * Callees:
 *     IPsecDestroyReassemblyContext @ 0x1C00D4248 (IPsecDestroyReassemblyContext.c)
 */

void __fastcall IppDeleteReassembly(_QWORD *P)
{
  __int64 v2; // rcx
  _QWORD *v3; // rdi
  void *v4; // rcx
  _QWORD *v5; // rdi
  void *v6; // rcx
  void *v7; // rcx

  v2 = P[26];
  if ( v2 )
  {
    WfpFreeReassemblyContext(v2);
    P[26] = 0LL;
  }
  IPsecDestroyReassemblyContext(P + 24);
  v3 = (_QWORD *)P[12];
  while ( v3 )
  {
    v4 = v3;
    v3 = (_QWORD *)*v3;
    ExFreePoolWithTag(v4, 0);
  }
  v5 = (_QWORD *)P[14];
  while ( v5 )
  {
    v7 = v5;
    v5 = (_QWORD *)*v5;
    ExFreePoolWithTag(v7, 0);
  }
  v6 = (void *)P[16];
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  ExFreePoolWithTag(P, 0);
}
