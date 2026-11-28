/*
 * XREFs of IppCreateMulticastSessionStateComplete @ 0x1C009ADD4
 * Callers:
 *     IpFlcAddGroupComplete @ 0x1C009A680 (IpFlcAddGroupComplete.c)
 *     IppCreateMulticastSessionState @ 0x1C009C024 (IppCreateMulticastSessionState.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C007DACC (IppDereferenceLocalMulticastAddress.c)
 *     IppMulticastTraceError @ 0x1C0085B3C (IppMulticastTraceError.c)
 *     IppDestroyMulticastSessionState @ 0x1C009AD8C (IppDestroyMulticastSessionState.c)
 *     IppModifyMulticastGroup @ 0x1C009AF28 (IppModifyMulticastGroup.c)
 *     IppMulticastTraceInfo @ 0x1C009BCAC (IppMulticastTraceInfo.c)
 *     IppFindMulticastSessionState @ 0x1C009C4D8 (IppFindMulticastSessionState.c)
 */

__int64 __fastcall IppCreateMulticastSessionStateComplete(__int64 a1, __int64 a2, int a3)
{
  _DWORD *v3; // r14
  int v4; // esi
  _QWORD *v7; // rax
  __int64 v8; // r15
  __int64 v9; // rbp
  _DWORD *v10; // rdx
  int v11; // ecx
  int *v12; // r8
  __int64 *v13; // rcx

  v3 = *(_DWORD **)(a1 + 8);
  v4 = a3;
  if ( a3 < 0 )
  {
    v10 = *(_DWORD **)(a1 + 8);
    v12 = **(int ***)(a1 + 16);
    v11 = 2;
    goto LABEL_7;
  }
  v7 = *(_QWORD **)(a1 + 16);
  v8 = *(_QWORD *)(a2 + 16);
  v9 = *v7;
  if ( IppFindMulticastSessionState(v8, *(_QWORD *)v3, *v7, (unsigned int)v3[2]) )
  {
    IppMulticastTraceInfo(2LL, v3, v9);
    goto LABEL_8;
  }
  v4 = IppModifyMulticastGroup(a1, 0, 0, 0, *(_DWORD *)(a2 + 24), *(_DWORD *)(a2 + 48), 0LL, *(_QWORD *)(a2 + 32));
  v10 = v3;
  v11 = 1;
  v12 = **(int ***)(a1 + 16);
  if ( v4 < 0 )
  {
LABEL_7:
    IppMulticastTraceError(v11, v10, v12, 0, v4);
LABEL_8:
    IppDereferenceLocalMulticastAddress(a1);
    IppDestroyMulticastSessionState(a2);
    return (unsigned int)v4;
  }
  IppMulticastTraceInfo(1LL, v3, v12);
  *(_QWORD *)(a2 + 56) = a1;
  v13 = *(__int64 **)(v8 + 96);
  if ( *v13 != v8 + 88 )
    __fastfail(3u);
  *(_QWORD *)a2 = v8 + 88;
  *(_QWORD *)(a2 + 8) = v13;
  *v13 = a2;
  *(_QWORD *)(v8 + 96) = a2;
  return 0LL;
}
