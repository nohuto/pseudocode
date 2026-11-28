/*
 * XREFs of USBPORT_AllocateBandwidthUSB11 @ 0x1C0032B98
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x1C000D4B0 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_UpdateAllocatedBw @ 0x1C00346B4 (USBPORT_UpdateAllocatedBw.c)
 */

bool __fastcall USBPORT_AllocateBandwidthUSB11(__int64 a1, ULONG_PTR a2)
{
  int *v2; // rdi
  __int64 v5; // rdx
  int v6; // r8d
  __int64 v7; // r9
  int v8; // esi
  __int64 v9; // r11
  unsigned int v10; // r10d
  __int64 v11; // rcx
  unsigned int v12; // r13d
  unsigned int v13; // ebp
  unsigned int v14; // edx
  unsigned int v15; // r12d
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int i; // edx
  __int64 v22; // rax
  bool result; // al

  v2 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  if ( (unsigned int)(*(_DWORD *)(a2 + 444) - 1) <= 1 || (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    result = 1;
    *(_DWORD *)(a2 + 440) = 0;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 64);
    v6 = 0;
    v7 = *(unsigned __int8 *)(a2 + 430);
    v8 = -1;
    v9 = *(unsigned int *)(a2 + 436);
    v10 = 0;
    if ( *(_QWORD *)(v5 + 40) )
    {
      v11 = *(_QWORD *)(v5 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
      *(_DWORD *)v11 = 1463972210;
      *(_QWORD *)(v11 + 8) = 0LL;
      *(_QWORD *)(v11 + 16) = v9;
      *(_QWORD *)(v11 + 24) = a2;
    }
    v12 = 0;
    v13 = 0x20 / (unsigned int)v7;
    do
    {
      v14 = v2[290];
      v15 = 0;
      if ( v13 )
      {
        while ( 1 )
        {
          v16 = v2[v10 * v13 + 291 + v15];
          if ( v16 < (unsigned int)v9 )
            break;
          if ( v14 <= v16 )
            v16 = v14;
          ++v15;
          v14 = v16;
          if ( v15 >= v13 )
            goto LABEL_11;
        }
      }
      else
      {
LABEL_11:
        if ( v14 > v12 )
        {
          v12 = v14;
          v8 = v10;
        }
      }
      ++v10;
    }
    while ( v10 < (unsigned int)v7 );
    v17 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v18 = 1463970659;
      *(_QWORD *)(v18 + 8) = v8;
      *(_QWORD *)(v18 + 16) = v9;
      *(_QWORD *)(v18 + 24) = v7;
    }
    if ( v8 != -1 )
    {
      v19 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_DWORD *)v20 = 1463970913;
        *(_QWORD *)(v20 + 8) = (unsigned int)v8;
        *(_QWORD *)(v20 + 16) = v9;
        *(_QWORD *)(v20 + 24) = v7;
      }
      *(_DWORD *)(a2 + 440) = v8;
      for ( i = 0; i < v13; v2[v22 + 291] -= v9 )
        v22 = v8 * v13 + i++;
      if ( *(_DWORD *)(a2 + 444) )
      {
        while ( (v7 & 1) == 0 )
        {
          ++v6;
          LOBYTE(v7) = (unsigned __int8)v7 >> 1;
        }
        v2[v6 + 284] += v9;
      }
      else
      {
        v2[282] += v9;
      }
    }
    USBPORT_UpdateAllocatedBw(a1);
    return v8 != -1;
  }
  return result;
}
