/*
 * XREFs of IppMapNeighbor @ 0x1C008BC74
 * Callers:
 *     IppResetNeighborUnderLock @ 0x1C007FAC0 (IppResetNeighborUnderLock.c)
 *     IppInitializeNeighbor @ 0x1C008B974 (IppInitializeNeighbor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C0124AC4 (IppInspectNeighborDiscoveryComplete.c)
 *     IppTraceNeighborState @ 0x1C0158940 (IppTraceNeighborState.c)
 */

__int64 __fastcall IppMapNeighbor(__int64 a1)
{
  __int64 v1; // rsi
  unsigned __int16 v3; // di
  char v4; // al
  void *v5; // rdi
  const IN_ADDR *v6; // rax
  bool v7; // zf
  int v8; // ebp
  __int64 v9; // rdx
  int v10; // eax
  char v11; // al
  __int64 result; // rax
  __int64 v13; // rcx
  _QWORD v14[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v1 + 40LL) + 16LL) + 6LL);
  memset(v14, 0, 0x20uLL);
  v4 = *(_BYTE *)(a1 + 69);
  if ( (v4 & 1) != 0 )
    return 0LL;
  if ( (v4 & 0x10) != 0 )
  {
    IppInspectNeighborDiscoveryComplete(a1, 0LL);
    *(_BYTE *)(a1 + 69) &= ~0x10u;
  }
  v14[0] = *(_QWORD *)(v1 + 104);
  v5 = (void *)(v3 + a1 + 208);
  v6 = &in4addr_broadcast;
  v7 = *(_DWORD *)(a1 + 36) == 4;
  v14[2] = v5;
  if ( !v7 )
    v6 = (const IN_ADDR *)(a1 + 208);
  v14[1] = v6;
  if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v1 + 112) + 24LL) + 48LL))(v14) == 1 )
  {
    memset(v5, 0, 0x20uLL);
    if ( (dword_1C01E9F14 & 0x40000000) != 0 )
      IppTraceNeighborState(a1, 0LL, 0LL);
    *(_DWORD *)(a1 + 64) = 0;
  }
  else
  {
    if ( *(char *)(v1 + 400) < 0 && *(_DWORD *)(a1 + 36) == 1 )
    {
      if ( (dword_1C01E9F14 & 0x40000000) != 0 )
        IppTraceNeighborState(a1, 4LL, 0LL);
      v8 = 4;
    }
    else
    {
      v8 = 6;
      if ( (dword_1C01E9F14 & 0x40000000) != 0 )
        IppTraceNeighborState(a1, 6LL, 0LL);
    }
    *(_DWORD *)(a1 + 64) = v8;
    *(_BYTE *)(a1 + 69) |= 0x20u;
  }
  v9 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v10 = ((v9 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v9) >> 1)) >> 8)
      - 3 * *(_DWORD *)(v1 + 448)
      - *(_DWORD *)(v1 + 444)
      - 131;
  *(_DWORD *)(a1 + 32) = v10;
  *(_DWORD *)(a1 + 28) = v10;
  v11 = *(_BYTE *)(a1 + 69) & 0xF9 | 4;
  *(_BYTE *)(a1 + 69) = v11;
  if ( *(_BYTE *)(a1 + 68) )
  {
    *(_BYTE *)(a1 + 68) = 0;
    *(_BYTE *)(a1 + 69) = v11 | 0x80;
  }
  result = v14[3];
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  if ( !result )
  {
    v13 = *(_QWORD *)(v1 + 360);
    result = 0LL;
    if ( v13 != v1 + 360 )
      return v13 - 64;
  }
  return result;
}
