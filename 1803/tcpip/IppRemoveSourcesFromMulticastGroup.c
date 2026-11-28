/*
 * XREFs of IppRemoveSourcesFromMulticastGroup @ 0x1C0089FD4
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C0089BC0 (IppModifyMulticastGroupUnderLock.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C008A048 (IppAddSourcesToMulticastGroup.c)
 * Callees:
 *     IppMulticastTraceEx @ 0x1C0086590 (IppMulticastTraceEx.c)
 *     IppFindLocalMulticastSource @ 0x1C0167078 (IppFindLocalMulticastSource.c)
 */

void __fastcall IppRemoveSourcesFromMulticastGroup(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 *a5,
        char a6)
{
  unsigned int v6; // edi
  __int64 v10; // rbp
  unsigned int v11; // r12d
  __int64 *v13; // rdx
  __int64 LocalMulticastSource; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  _QWORD *v17; // rdx

  v6 = 0;
  v10 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL);
  v11 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  if ( a3 )
  {
    do
    {
      if ( a4 )
      {
        v13 = (__int64 *)(a4 + v11 * v6);
      }
      else
      {
        v13 = a5 + 2;
        a5 = (__int64 *)*a5;
      }
      LocalMulticastSource = IppFindLocalMulticastSource(a1 + 104, v13, v11);
      if ( a2 )
        --*(_DWORD *)(LocalMulticastSource + 20);
      else
        --*(_DWORD *)(LocalMulticastSource + 16);
      if ( a6
        && !*(_DWORD *)(LocalMulticastSource + 16)
        && !*(_DWORD *)(LocalMulticastSource + 20)
        && !*(_DWORD *)(LocalMulticastSource + 24)
        && !*(_BYTE *)(LocalMulticastSource + 28) )
      {
        v16 = *(_QWORD *)LocalMulticastSource;
        if ( *(_QWORD *)(*(_QWORD *)LocalMulticastSource + 8LL) != LocalMulticastSource
          || (v17 = *(_QWORD **)(LocalMulticastSource + 8), *v17 != LocalMulticastSource) )
        {
          __fastfail(3u);
        }
        *v17 = v16;
        *(_QWORD *)(v16 + 8) = v17;
        ExFreePoolWithTag((PVOID)LocalMulticastSource, 0);
      }
      ++v6;
    }
    while ( v6 < a3 );
    if ( a3 )
      IppMulticastTraceEx(v15, (__int64)"Removed sources from multicast group", (__int64)"Count", (int *)v10, a1, a3);
  }
}
