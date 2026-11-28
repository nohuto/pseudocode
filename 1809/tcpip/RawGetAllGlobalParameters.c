/*
 * XREFs of RawGetAllGlobalParameters @ 0x1C0150770
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C005E550 (InetFindAndReferenceAf.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall RawGetAllGlobalParameters(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rsi
  unsigned __int16 v5; // dx
  __int64 v6; // rbp
  signed int MaximumProcessorCount; // eax
  _QWORD *v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rdx
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // r10
  int v14; // r11d
  __int64 v15; // rcx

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
  v6 = InetFindAndReferenceAf((__int64)RawInetTransport, v5);
  if ( !v6 )
    return 2147483674LL;
  if ( *(_DWORD *)(a1 + 64) >= 0x20u )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    *(_DWORD *)(a1 + 64) = 32;
    v8 = *(_QWORD **)(a1 + 56);
    v9 = MaximumProcessorCount;
    memset(v8, 0, 0x20uLL);
    v10 = v9;
    if ( (int)v9 > 0 )
    {
      v11 = *((_DWORD *)v8 + 2);
      v12 = *((_DWORD *)v8 + 3);
      v13 = v8[2];
      v14 = *((_DWORD *)v8 + 6);
      do
      {
        v15 = *(_QWORD *)(*(_QWORD *)(v6 + 128) + v2);
        v2 += 32LL;
        *v8 += v15;
        v11 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v2 - 24);
        *((_DWORD *)v8 + 2) = v11;
        v12 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v2 - 20);
        *((_DWORD *)v8 + 3) = v12;
        v13 += *(_QWORD *)(*(_QWORD *)(v6 + 128) + v2 - 16);
        v8[2] = v13;
        v14 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v2 - 8);
        *((_DWORD *)v8 + 6) = v14;
        --v10;
      }
      while ( v10 );
    }
  }
  InetDereferenceAf(v6);
  return 0LL;
}
