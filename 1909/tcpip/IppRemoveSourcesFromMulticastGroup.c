/*
 * XREFs of IppRemoveSourcesFromMulticastGroup @ 0x1C009B1DC
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C009AFF8 (IppModifyMulticastGroupUnderLock.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C009B24C (IppAddSourcesToMulticastGroup.c)
 * Callees:
 *     IppMulticastTraceInfo @ 0x1C009BCAC (IppMulticastTraceInfo.c)
 *     IppFindLocalMulticastSource @ 0x1C01910FC (IppFindLocalMulticastSource.c)
 */

void __fastcall IppRemoveSourcesFromMulticastGroup(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 *a5,
        char a6)
{
  unsigned int v6; // esi
  unsigned int v11; // r15d
  __int64 *v13; // rdx
  __int64 LocalMulticastSource; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rdx

  v6 = 0;
  v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 16LL) + 6LL);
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
        v15 = *(_QWORD *)LocalMulticastSource;
        if ( *(_QWORD *)(*(_QWORD *)LocalMulticastSource + 8LL) != LocalMulticastSource
          || (v16 = *(_QWORD **)(LocalMulticastSource + 8), *v16 != LocalMulticastSource) )
        {
          __fastfail(3u);
        }
        *v16 = v15;
        *(_QWORD *)(v15 + 8) = v16;
        ExFreePoolWithTag((PVOID)LocalMulticastSource, 0);
      }
      ++v6;
    }
    while ( v6 < a3 );
    if ( a3 )
      IppMulticastTraceInfo(4LL, *(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  }
}
