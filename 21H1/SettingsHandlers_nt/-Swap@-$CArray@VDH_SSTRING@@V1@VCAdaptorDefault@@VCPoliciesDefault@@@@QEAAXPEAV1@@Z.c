/*
 * XREFs of ?Swap@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x180216160
 * Callers:
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x1802154A0 (-TokenizeString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV-$CArray@VDH_SSTRING@@V1@VCAdaptorDef.c)
 * Callees:
 *     <none>
 */

int __fastcall CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Swap(int *a1, int *a2)
{
  __int64 v2; // rbp
  __int64 v3; // rbx
  int v4; // r12d
  int v6; // r13d
  __int64 v8; // r14
  void *v9; // r15
  HANDLE ProcessHeap; // rax
  __int64 v11; // rax
  void *v12; // rsi
  HANDLE v13; // rax

  v2 = *((_QWORD *)a1 + 1);
  v3 = 0LL;
  v4 = *a1;
  v6 = a1[1];
  *((_QWORD *)a1 + 1) = 0LL;
  *a1 = *a2;
  a1[1] = a2[1];
  v8 = *((_QWORD *)a2 + 1);
  *((_QWORD *)a2 + 1) = 0LL;
  v9 = (void *)*((_QWORD *)a1 + 1);
  if ( v9 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v9);
  }
  v11 = 0LL;
  if ( v8 )
    v11 = v8;
  *((_QWORD *)a1 + 1) = v11;
  *a2 = v4;
  a2[1] = v6;
  v12 = (void *)*((_QWORD *)a2 + 1);
  if ( v12 )
  {
    v13 = GetProcessHeap();
    LODWORD(v11) = HeapFree(v13, 0, v12);
  }
  if ( v2 )
    v3 = v2;
  *((_QWORD *)a2 + 1) = v3;
  return v11;
}
