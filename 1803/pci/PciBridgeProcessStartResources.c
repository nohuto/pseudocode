/*
 * XREFs of PciBridgeProcessStartResources @ 0x1C00407A0
 * Callers:
 *     PciBridgeStart @ 0x1C003FEA8 (PciBridgeStart.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C004F020 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciIoArbiter_ReinitializeArbiter @ 0x1C004F6A0 (PciIoArbiter_ReinitializeArbiter.c)
 * Callees:
 *     memset @ 0x1C000C840 (memset.c)
 *     PciIsVgaResource @ 0x1C0055858 (PciIsVgaResource.c)
 */

__int64 __fastcall PciBridgeProcessStartResources(__int64 a1, char *a2, unsigned int a3, _OWORD *a4)
{
  unsigned int v4; // ebp
  __int64 v5; // rbx
  unsigned __int64 v8; // rdx
  char v9; // cl
  __int16 v11; // ax
  __int128 v12; // xmm0
  __int64 v13; // rax
  __int64 v14; // rcx

  v4 = 0;
  v5 = a3;
  memset(a4, 0, 0x78uLL);
  v8 = (unsigned __int64)&a2[20 * v5];
  while ( (unsigned __int64)a2 < v8 )
  {
    v9 = *a2;
    if ( ((*a2 - 1) & 0xF9) == 0 && v9 != 5 && *((_DWORD *)a2 + 3) )
    {
      if ( ((v9 - 3) & 0xFB) != 0 || (v11 = *((_WORD *)a2 + 1), (v11 & 0x40) == 0) )
      {
        if ( v9 == 1 && a2[2] < 0 )
        {
          *(_OWORD *)((char *)a4 + 40) = *(_OWORD *)a2;
          *((_DWORD *)a4 + 14) = *((_DWORD *)a2 + 4);
        }
        else if ( (unsigned __int8)PciIsVgaResource(a2) )
        {
          if ( v4 < 3 )
          {
            v13 = v4++ + 3LL;
            v14 = 5 * v13;
            *(_OWORD *)((char *)a4 + 4 * v14) = *(_OWORD *)a2;
            *((_DWORD *)a4 + v14 + 4) = *((_DWORD *)a2 + 4);
          }
        }
      }
      else
      {
        v12 = *(_OWORD *)a2;
        if ( (v11 & 4) != 0 )
        {
          *(_OWORD *)((char *)a4 + 20) = v12;
          *((_DWORD *)a4 + 9) = *((_DWORD *)a2 + 4);
        }
        else
        {
          *a4 = v12;
          *((_DWORD *)a4 + 4) = *((_DWORD *)a2 + 4);
        }
      }
    }
    a2 += 20;
  }
  return 0LL;
}
