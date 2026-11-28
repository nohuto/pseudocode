/*
 * XREFs of RawGetAllGlobalParameters @ 0x1C0118B50
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall RawGetAllGlobalParameters(__int64 a1)
{
  __int64 v2; // rsi
  int v3; // ecx
  __int64 result; // rax
  unsigned __int16 v5; // dx
  __int64 v6; // rdx
  __int64 v7; // rbp
  signed int MaximumProcessorCount; // eax
  _QWORD *v9; // rdi
  __int64 v10; // rbx
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // r10
  int v14; // r11d
  __int64 v15; // rcx

  v2 = 0LL;
  v3 = *(_DWORD *)(a1 + 32);
  if ( v3 )
  {
    result = 3221225485LL;
    if ( (unsigned int)(v3 - 1) <= 1 )
      return 2147483674LL;
  }
  else if ( *(_DWORD *)(a1 + 24) == 2 )
  {
    v5 = **(_WORD **)(a1 + 16);
    if ( v5 == 2 || v5 == 23 )
    {
      v7 = InetFindAndReferenceAf((__int64)RawInetTransport, v5);
      if ( v7 )
      {
        if ( *(_DWORD *)(a1 + 64) >= 0x20u )
        {
          MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
          *(_DWORD *)(a1 + 64) = 32;
          v9 = *(_QWORD **)(a1 + 56);
          v10 = MaximumProcessorCount;
          memset(v9, 0, 0x20uLL);
          v6 = v10;
          if ( (int)v10 > 0 )
          {
            v11 = *((_DWORD *)v9 + 2);
            v12 = *((_DWORD *)v9 + 3);
            v13 = v9[2];
            v14 = *((_DWORD *)v9 + 6);
            do
            {
              v15 = *(_QWORD *)(v2 + *(_QWORD *)(v7 + 128));
              v2 += 32LL;
              *v9 += v15;
              v11 += *(_DWORD *)(v2 + *(_QWORD *)(v7 + 128) - 24);
              *((_DWORD *)v9 + 2) = v11;
              v12 += *(_DWORD *)(v2 + *(_QWORD *)(v7 + 128) - 20);
              *((_DWORD *)v9 + 3) = v12;
              v13 += *(_QWORD *)(v2 + *(_QWORD *)(v7 + 128) - 16);
              v9[2] = v13;
              v14 += *(_DWORD *)(v2 + *(_QWORD *)(v7 + 128) - 8);
              *((_DWORD *)v9 + 6) = v14;
              --v6;
            }
            while ( v6 );
          }
        }
        InetDereferenceAf(v7, v6);
        return 0LL;
      }
      else
      {
        return 2147483674LL;
      }
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    return 3221225990LL;
  }
  return result;
}
