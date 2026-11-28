/*
 * XREFs of IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0187068
 * Callers:
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C0186F48 (IppFindOrCreateLocalEphemeralAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressAtDpc @ 0x1C0186FD8 (IppFindOrCreateLocalEphemeralAddressAtDpc.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppFindAdaptiveTableEntry @ 0x1C009ACE0 (IppFindAdaptiveTableEntry.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C009B004 (IppInsertAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C009B074 (IppCreateLocalAddress.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00D2A94 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddressUnderLock(_BYTE *a1, __int64 *a2, __int64 *a3)
{
  __int64 v3; // r9
  __int64 v7; // rsi
  _DWORD *v8; // rbx
  unsigned int v9; // ebp
  int v10; // eax
  __int64 AdaptiveTableEntry; // rax
  __int64 v12; // rdi
  __int64 LocalAddress; // rax
  __int64 result; // rax
  unsigned __int64 v15; // rcx
  unsigned int v16; // [rsp+98h] [rbp+10h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+18h] BYREF

  v3 = *a2;
  *a3 = 0LL;
  v7 = *(_QWORD *)(v3 + 40);
  v8 = (_DWORD *)(v3 + 1664);
  v9 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  if ( (char *)v7 != Ipv4Global )
    return 3221225659LL;
  if ( *a1 != 127 )
    return 3221225659LL;
  v10 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 == in4addr_loopback
    || v10 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
    || v10 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
  {
    return 3221225659LL;
  }
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(
                         v3 + 1680,
                         (__int64)a1,
                         136,
                         *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL),
                         (PVOID *)&v17,
                         (TABLE_SEARCH_RESULT *)&v16);
  if ( AdaptiveTableEntry )
  {
    v12 = AdaptiveTableEntry - 72;
  }
  else
  {
    LocalAddress = IppCreateLocalAddress(
                     (_QWORD *)v7,
                     a1,
                     1,
                     a2,
                     33,
                     -1,
                     -1,
                     8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL),
                     0LL,
                     0,
                     0);
    v12 = LocalAddress;
    if ( !LocalAddress )
      return 3221225626LL;
    *(_DWORD *)(LocalAddress + 104) = 4;
    IppInsertAdaptiveTableEntry((__int64)(v8 + 4), (_QWORD *)(LocalAddress + 72), 136, v9, v17, v16);
    v15 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v8[11] == (_DWORD)v15 )
    {
      ++v8[12];
    }
    else
    {
      v8[12] = 1;
      v8[11] = v15;
    }
    IppEphemeralLoopbackAddressSetStartOrContinueTimer(v8, v15);
  }
  CarAcquireCacheAwareReference(*(_QWORD *)(v12 + 32), 1);
  result = 0LL;
  *a3 = v12;
  return result;
}
