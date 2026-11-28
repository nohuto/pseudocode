/*
 * XREFs of IppCreateMulticastSessionStateComplete @ 0x1C0089864
 * Callers:
 *     IpFlcAddGroupComplete @ 0x1C00818C0 (IpFlcAddGroupComplete.c)
 *     IppCreateMulticastSessionState @ 0x1C008A184 (IppCreateMulticastSessionState.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C0009F1C (IppDereferenceLocalMulticastAddress.c)
 *     IppMulticastTraceEx @ 0x1C0086590 (IppMulticastTraceEx.c)
 *     IppDestroyMulticastSessionState @ 0x1C0089AC4 (IppDestroyMulticastSessionState.c)
 *     IppModifyMulticastGroup @ 0x1C0089B08 (IppModifyMulticastGroup.c)
 *     IppMulticastTrace @ 0x1C0089F70 (IppMulticastTrace.c)
 *     IppFindMulticastSessionState @ 0x1C008A60C (IppFindMulticastSessionState.c)
 */

__int64 __fastcall IppCreateMulticastSessionStateComplete(__int64 a1, __int64 a2, int a3)
{
  unsigned int *v3; // rax
  int v5; // esi
  int *v7; // rbp
  __int64 v8; // r14
  _QWORD *v9; // rcx
  const char *v11; // rdx

  v3 = *(unsigned int **)(a1 + 8);
  v5 = a3;
  v7 = *(int **)(*(_QWORD *)v3 + 40LL);
  if ( a3 < 0 )
  {
    v11 = "Error creating multicast session state";
LABEL_7:
    IppMulticastTraceEx(a1, (__int64)v11, (__int64)"Status", v7, a1, v5);
    goto LABEL_8;
  }
  v8 = *(_QWORD *)(a2 + 16);
  if ( IppFindMulticastSessionState(v8, *(_QWORD *)v3, **(_QWORD **)(a1 + 16), v3[2]) )
  {
    v11 = "Another duplicate multicast session state exists";
    goto LABEL_7;
  }
  IppMulticastTrace(4LL, "Created multicast session state", v7, a1);
  v5 = IppModifyMulticastGroup(a1, 0, 0, 0, *(_DWORD *)(a2 + 24), *(_DWORD *)(a2 + 48), 0LL, *(_QWORD *)(a2 + 32));
  if ( v5 < 0 )
  {
LABEL_8:
    IppDereferenceLocalMulticastAddress(a1);
    IppDestroyMulticastSessionState(a2);
    return (unsigned int)v5;
  }
  *(_QWORD *)(a2 + 56) = a1;
  v9 = *(_QWORD **)(v8 + 96);
  if ( *v9 != v8 + 88 )
    __fastfail(3u);
  *(_QWORD *)a2 = v8 + 88;
  *(_QWORD *)(a2 + 8) = v9;
  *v9 = a2;
  *(_QWORD *)(v8 + 96) = a2;
  return 0LL;
}
