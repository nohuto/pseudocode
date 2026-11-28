/*
 * XREFs of IppSortAddressPairsForShortConnections @ 0x1C002E5A8
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C002E7E4 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

__int64 __fastcall IppSortAddressPairsForShortConnections(
        __int64 a1,
        unsigned int *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v6; // r14
  SIZE_T v7; // rdi
  unsigned int v8; // ebx
  unsigned int v9; // r12d
  __int64 v10; // r15
  _WORD *PoolWithTag; // rax
  __int64 v12; // r8
  _WORD *v13; // rbp
  _WORD *v14; // rax
  __int64 v15; // r8
  _WORD *v16; // rdi
  __int64 v17; // rsi
  __int64 v18; // r11
  unsigned int v19; // r9d
  unsigned int *v20; // r8
  __int64 v21; // rcx
  unsigned int v22; // r10d

  v6 = a3;
  v7 = 2LL * a4;
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x73617049u);
  v13 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v7);
    v14 = ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * a5, 0x73617049u);
    v16 = v14;
    if ( v14 )
    {
      memset(v14, 0, 2LL * a5);
      if ( (_DWORD)v6 )
      {
        v17 = (unsigned int)v6;
        do
        {
          v18 = v17;
          v19 = -1;
          v20 = a2;
          do
          {
            v21 = v20[1];
            if ( (_DWORD)v21 != 500 )
            {
              v22 = (unsigned __int16)v13[v21] + (unsigned __int16)v16[*v20];
              if ( v22 == v9 )
              {
                *(_QWORD *)(a1 + 8 * v10) = *(_QWORD *)v20;
                v10 = (unsigned int)(v10 + 1);
                ++v13[v20[1]];
                ++v16[*v20];
                v20[1] = 500;
              }
              else if ( v22 < v19 )
              {
                v19 = (unsigned __int16)v13[v21] + (unsigned __int16)v16[*v20];
              }
            }
            v20 += 11;
            --v18;
          }
          while ( v18 );
          v9 = v19;
          v17 = v6;
        }
        while ( (unsigned int)v10 < (unsigned int)v6 );
      }
    }
    else
    {
      v8 = -1073741670;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v15, L"source usage (IPNG)");
      }
    }
    ExFreePoolWithTag(v13, 0);
    if ( v16 )
      ExFreePoolWithTag(v16, 0);
  }
  else
  {
    v8 = -1073741670;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v12, L"destination usage (IPNG)");
  }
  return v8;
}
