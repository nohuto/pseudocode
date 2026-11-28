/*
 * XREFs of FlpAcceptPacket @ 0x1C01C4F4C
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1C0042160 (FlpValidateNetBufferListChain.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C0042980 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     FlpLookupGroup @ 0x1C008B818 (FlpLookupGroup.c)
 *     FlpLogPacketDiscard @ 0x1C00D1E38 (FlpLogPacketDiscard.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 */

char __fastcall FlpAcceptPacket(const void *a1, int a2, __int64 a3, char a4, char a5, __int64 a6)
{
  size_t v6; // r15
  char v9; // bp
  bool v11; // bl
  volatile signed __int32 *v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rsi
  KIRQL NewIrql; // [rsp+68h] [rbp+10h] BYREF

  v6 = *(unsigned __int8 *)(a3 + 986);
  v9 = a2;
  v11 = 1;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      if ( a2 == 2 )
        return v11;
      goto LABEL_4;
    }
  }
  else
  {
    if ( *(_DWORD *)(a3 + 220) != 32 )
      return v11;
    if ( *(_DWORD *)(a3 + 992) != 3 )
    {
      if ( !memcmp(a1, (const void *)(a3 + 1300), v6) )
        return 1;
LABEL_4:
      v11 = 0;
LABEL_16:
      if ( !a5 )
        FlpLogPacketDiscard(a3, a6, 1u, 1, 6u, v9, -536854522);
      return v11;
    }
  }
  if ( (*(_DWORD *)(a3 + 1016) & 4) == 0 )
  {
    v12 = (volatile signed __int32 *)(a3 + 40);
    if ( a4 )
      RtlAcquireReadLockAtDpcLevel(v12);
    else
      RtlAcquireReadLock(v12, &NewIrql);
    v13 = FlpLookupGroup(a3 + 232, a1, v6);
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 48));
    v14 = v13;
    if ( !a4 )
      KeLowerIrql(NewIrql);
    v11 = v14 != 0LL;
    if ( !v14 )
      goto LABEL_16;
  }
  return v11;
}
