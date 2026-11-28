/*
 * XREFs of PciBridgeProcessStartResources @ 0x1C004E27C
 * Callers:
 *     PciBridgeStart @ 0x1C004E1AC (PciBridgeStart.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C005DC20 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciIoArbiter_ReinitializeArbiter @ 0x1C005E250 (PciIoArbiter_ReinitializeArbiter.c)
 * Callees:
 *     memset @ 0x1C00130C0 (memset.c)
 *     PciIsVgaResource @ 0x1C0069AE8 (PciIsVgaResource.c)
 */

__int64 __fastcall PciBridgeProcessStartResources(__int64 a1, char *a2, unsigned int a3, _OWORD *a4)
{
  unsigned int v5; // r12d
  __int64 v6; // r15
  int v9; // edx
  unsigned __int64 v10; // r8
  char v11; // cl
  __int16 v13; // ax
  __int128 v14; // xmm0
  __int64 v15; // rsi
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // rdx
  _DWORD *PoolWithTag; // r8
  __int64 v19; // r9
  char *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx

  v5 = 0;
  v6 = a3;
  v9 = *(_DWORD *)(*(_QWORD *)a1 + 1200LL);
  if ( (v9 & 1) != 0 && (v9 & 2) == 0 )
  {
    v15 = 0LL;
    v16 = (unsigned __int64)&a2[20 * a3];
    v17 = (unsigned __int64)a2;
    if ( (unsigned __int64)a2 < v16 )
    {
      do
      {
        if ( ((*(_BYTE *)v17 - 3) & 0xFB) != 0 && *(_DWORD *)(v17 + 12) )
          v15 = (unsigned int)(v15 + 1);
        v17 += 20LL;
      }
      while ( v17 < v16 );
      if ( (_DWORD)v15 )
      {
        PoolWithTag = ExAllocatePoolWithTag(PagedPool, 20 * v15, 0x42696350u);
        if ( !PoolWithTag )
          return 3221225626LL;
        v19 = 0LL;
        v20 = a2;
        do
        {
          if ( ((*v20 - 3) & 0xFB) != 0 && *((_DWORD *)v20 + 3) )
          {
            v21 = 5 * v19;
            v19 = (unsigned int)(v19 + 1);
            *(_OWORD *)&PoolWithTag[v21] = *(_OWORD *)v20;
            PoolWithTag[v21 + 4] = *((_DWORD *)v20 + 4);
          }
          v20 += 20;
        }
        while ( (unsigned __int64)v20 < v16 );
        *(_QWORD *)(*(_QWORD *)a1 + 1064LL) = PoolWithTag;
        *(_DWORD *)(*(_QWORD *)a1 + 1072LL) = v15;
      }
    }
  }
  memset(a4, 0, 0x78uLL);
  v10 = (unsigned __int64)&a2[20 * v6];
  while ( (unsigned __int64)a2 < v10 )
  {
    v11 = *a2;
    if ( ((*a2 - 1) & 0xF9) == 0 && v11 != 5 && *((_DWORD *)a2 + 3) )
    {
      if ( ((v11 - 3) & 0xFB) != 0 || (v13 = *((_WORD *)a2 + 1), (v13 & 0x40) == 0) )
      {
        if ( v11 == 1 && a2[2] < 0 )
        {
          *(_OWORD *)((char *)a4 + 40) = *(_OWORD *)a2;
          *((_DWORD *)a4 + 14) = *((_DWORD *)a2 + 4);
        }
        else if ( (unsigned __int8)PciIsVgaResource(a2) )
        {
          if ( v5 < 3 )
          {
            v22 = v5++ + 3LL;
            v23 = 5 * v22;
            *(_OWORD *)((char *)a4 + 4 * v23) = *(_OWORD *)a2;
            *((_DWORD *)a4 + v23 + 4) = *((_DWORD *)a2 + 4);
          }
        }
      }
      else
      {
        v14 = *(_OWORD *)a2;
        if ( (v13 & 4) != 0 )
        {
          *(_OWORD *)((char *)a4 + 20) = v14;
          *((_DWORD *)a4 + 9) = *((_DWORD *)a2 + 4);
        }
        else
        {
          *a4 = v14;
          *((_DWORD *)a4 + 4) = *((_DWORD *)a2 + 4);
        }
      }
    }
    a2 += 20;
  }
  return 0LL;
}
