/*
 * XREFs of RawGetAllGlobalParameters @ 0x1C01204D0
 * Callers:
 *     <none>
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C002F574 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0030160 (_InetDereferenceAf.c)
 */

__int64 __fastcall RawGetAllGlobalParameters(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rdi
  unsigned __int16 v5; // dx
  __int64 v6; // rdx
  __int64 v7; // rsi
  ULONG MaximumProcessorCount; // eax
  int v9; // r8d
  int v10; // r9d
  __int64 v11; // r10
  int v12; // r11d
  __int64 v13; // rbx
  __int64 v14; // rcx

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0LL;
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) <= 1 )
      return 2147483674LL;
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 24) != 2 )
    return 3221225990LL;
  v5 = **(_WORD **)(a1 + 16);
  if ( v5 != 2 && v5 != 23 )
    return 3221225485LL;
  v7 = InetFindAndReferenceAf((__int64)RawInetTransport, v5);
  if ( !v7 )
    return 2147483674LL;
  if ( *(_DWORD *)(a1 + 64) >= 0x20u )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v6 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 64) = 32;
    *(_OWORD *)v6 = 0LL;
    *(_OWORD *)(v6 + 16) = 0LL;
    if ( MaximumProcessorCount )
    {
      v9 = *(_DWORD *)(v6 + 8);
      v10 = *(_DWORD *)(v6 + 12);
      v11 = *(_QWORD *)(v6 + 16);
      v12 = *(_DWORD *)(v6 + 24);
      v13 = MaximumProcessorCount;
      do
      {
        v14 = *(_QWORD *)(v2 + *(_QWORD *)(v7 + 128));
        v2 += 64LL;
        *(_QWORD *)v6 += v14;
        v9 += *(_DWORD *)(v2 + *(_QWORD *)(v7 + 128) - 56);
        *(_DWORD *)(v6 + 8) = v9;
        v10 += *(_DWORD *)(v2 + *(_QWORD *)(v7 + 128) - 52);
        *(_DWORD *)(v6 + 12) = v10;
        v11 += *(_QWORD *)(v2 + *(_QWORD *)(v7 + 128) - 48);
        *(_QWORD *)(v6 + 16) = v11;
        v12 += *(_DWORD *)(v2 + *(_QWORD *)(v7 + 128) - 40);
        *(_DWORD *)(v6 + 24) = v12;
        --v13;
      }
      while ( v13 );
    }
  }
  InetDereferenceAf(v7, v6);
  return 0LL;
}
