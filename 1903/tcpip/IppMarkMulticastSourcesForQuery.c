/*
 * XREFs of IppMarkMulticastSourcesForQuery @ 0x1C0191850
 * Callers:
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0191C90 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 * Callees:
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppFindLocalMulticastSource @ 0x1C019170C (IppFindLocalMulticastSource.c)
 */

__int64 __fastcall IppMarkMulticastSourcesForQuery(__int64 a1, unsigned int a2, __int64 a3)
{
  char v4; // r15
  int v5; // esi
  __int64 v7; // r13
  unsigned int v8; // ecx
  __int64 v9; // rbp
  const void *v10; // r12
  _QWORD *LocalMulticastSource; // rbx
  _QWORD *PoolWithTagPriority; // rax
  __int64 v13; // r8
  _QWORD *v14; // rax
  unsigned int Size; // [rsp+68h] [rbp+10h]
  __int64 v17; // [rsp+70h] [rbp+18h]

  v17 = a3;
  v4 = 0;
  v5 = 0;
  v7 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL);
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  Size = v8;
  if ( a2 )
  {
    v9 = a1 + 104;
    while ( 1 )
    {
      v10 = (const void *)(a3 + v8 * v5);
      LocalMulticastSource = IppFindLocalMulticastSource((_QWORD *)(a1 + 104), v10, v8);
      if ( !LocalMulticastSource )
      {
        if ( !*(_DWORD *)(a1 + 120) )
          goto LABEL_11;
        if ( *(_DWORD *)(a1 + 132) > 0x3E8u )
          return 3221225626LL;
        PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                                (POOL_TYPE)512,
                                *(unsigned __int16 *)(v7 + 56),
                                0x676E7049u,
                                LowPoolPriority);
        LocalMulticastSource = PoolWithTagPriority;
        if ( !PoolWithTagPriority )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
            McTemplateK0z(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v13,
              L"multicast marking source (IPNG)");
          return 3221225626LL;
        }
        memset(PoolWithTagPriority, 0, *(unsigned __int16 *)(v7 + 56));
        memmove(LocalMulticastSource + 4, v10, Size);
        v14 = *(_QWORD **)(a1 + 112);
        if ( *v14 != v9 )
          __fastfail(3u);
        *LocalMulticastSource = v9;
        LocalMulticastSource[1] = v14;
        *v14 = LocalMulticastSource;
        *(_QWORD *)(a1 + 112) = LocalMulticastSource;
      }
      v4 = 1;
      if ( !*((_BYTE *)LocalMulticastSource + 28) )
      {
        *((_BYTE *)LocalMulticastSource + 28) = 1;
        ++*(_DWORD *)(a1 + 132);
      }
LABEL_11:
      if ( ++v5 >= a2 )
      {
        if ( !v4 )
          break;
        return 0LL;
      }
      v8 = Size;
      a3 = v17;
    }
  }
  if ( !a2 )
    return 0LL;
  return 3221225473LL;
}
