/*
 * XREFs of FlpAcceptPacket @ 0x1C01C196C
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1C0088BF0 (FlpValidateNetBufferListChain.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C0089370 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C002F5E4 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0036708 (RtlAcquireReadLockAtDpcLevel.c)
 *     FlpLookupGroup @ 0x1C008B02C (FlpLookupGroup.c)
 *     memcmp @ 0x1C00A81A0 (memcmp.c)
 *     FlpLogPacketDiscard @ 0x1C01A6ADC (FlpLogPacketDiscard.c)
 */

bool __fastcall FlpAcceptPacket(const void *a1, int a2, __int64 a3, char a4, char a5, __int64 a6)
{
  size_t v6; // r15
  char v9; // bp
  bool v11; // bl
  bool v12; // zf
  volatile signed __int32 *v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rsi
  KIRQL NewIrql; // [rsp+68h] [rbp+10h] BYREF

  v6 = *(unsigned __int8 *)(a3 + 986);
  v9 = a2;
  v11 = 1;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      v12 = a2 == 2;
LABEL_4:
      if ( v12 )
        return v11;
      v11 = 0;
      goto LABEL_16;
    }
  }
  else
  {
    if ( *(_DWORD *)(a3 + 220) != 32 )
      return v11;
    if ( *(_DWORD *)(a3 + 992) != 3 )
    {
      v12 = memcmp(a1, (const void *)(a3 + 1300), v6) == 0;
      goto LABEL_4;
    }
  }
  if ( (*(_DWORD *)(a3 + 1016) & 4) == 0 )
  {
    NewIrql = 0;
    v13 = (volatile signed __int32 *)(a3 + 40);
    if ( a4 )
      RtlAcquireReadLockAtDpcLevel(v13);
    else
      RtlAcquireReadLock(v13, &NewIrql);
    v14 = FlpLookupGroup(a3 + 232, a1, v6);
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 48));
    v15 = v14;
    if ( !a4 )
      KeLowerIrql(NewIrql);
    v11 = v15 != 0LL;
    if ( !v15 )
    {
LABEL_16:
      if ( !a5 )
        FlpLogPacketDiscard(a3, a6, 1u, 1, 6, v9, -536854522);
    }
  }
  return v11;
}
