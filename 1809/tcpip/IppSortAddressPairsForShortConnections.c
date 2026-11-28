/*
 * XREFs of IppSortAddressPairsForShortConnections @ 0x1C00454D8
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C0044E0C (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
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
  _WORD *v12; // rbp
  _WORD *v13; // rax
  _WORD *v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // r11
  unsigned int v17; // r9d
  unsigned int *v18; // r8
  __int64 v19; // rcx
  unsigned int v20; // r10d

  v6 = a3;
  v7 = 2LL * a4;
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x73617049u);
  v12 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v7);
    v13 = ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * a5, 0x73617049u);
    v14 = v13;
    if ( v13 )
    {
      memset(v13, 0, 2LL * a5);
      if ( (_DWORD)v6 )
      {
        v15 = (unsigned int)v6;
        do
        {
          v16 = v15;
          v17 = -1;
          v18 = a2;
          do
          {
            v19 = v18[1];
            if ( (_DWORD)v19 != 500 )
            {
              v20 = (unsigned __int16)v12[v19] + (unsigned __int16)v14[*v18];
              if ( v20 == v9 )
              {
                *(_QWORD *)(a1 + 8 * v10) = *(_QWORD *)v18;
                v10 = (unsigned int)(v10 + 1);
                ++v12[v18[1]];
                ++v14[*v18];
                v18[1] = 500;
              }
              else if ( v20 < v17 )
              {
                v17 = (unsigned __int16)v12[v19] + (unsigned __int16)v14[*v18];
              }
            }
            v18 += 11;
            --v16;
          }
          while ( v16 );
          v9 = v17;
          v15 = v6;
        }
        while ( (unsigned int)v10 < (unsigned int)v6 );
      }
    }
    else
    {
      v8 = -1073741670;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
    ExFreePoolWithTag(v12, 0);
    if ( v14 )
      ExFreePoolWithTag(v14, 0);
  }
  else
  {
    v8 = -1073741670;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  return v8;
}
