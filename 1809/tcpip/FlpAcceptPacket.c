/*
 * XREFs of FlpAcceptPacket @ 0x1C01C11BC
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1C009BC10 (FlpValidateNetBufferListChain.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C009C760 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     FlpLookupGroup @ 0x1C00ABB38 (FlpLookupGroup.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     McTemplateK0qqqqqq @ 0x1C01373EC (McTemplateK0qqqqqq.c)
 */

bool __fastcall FlpAcceptPacket(const void *a1, int a2, __int64 a3, char a4, char a5)
{
  size_t v5; // r15
  char v8; // r14
  char v11; // cl
  volatile signed __int32 *v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rsi
  KIRQL NewIrql; // [rsp+78h] [rbp+10h] BYREF

  v5 = *(unsigned __int8 *)(a3 + 986);
  v8 = a2;
  if ( a2 )
  {
    if ( a2 != 1 )
      return a2 == 2;
  }
  else
  {
    if ( *(_DWORD *)(a3 + 220) != 32 )
      return 1;
    if ( *(_DWORD *)(a3 + 992) != 3 )
    {
      if ( memcmp(a1, (const void *)(a3 + 1272), v5) )
      {
LABEL_16:
        v11 = 0;
        if ( !a5 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 4) != 0 )
        {
          McTemplateK0qqqqqq(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_FRAMING_PACKET_DROPS,
            &MICROSOFT_TCPIP_PROVIDER,
            1,
            *(_WORD *)(*(_QWORD *)(a3 + 32) + 92LL),
            *(_DWORD *)(a3 + 936),
            1,
            6,
            v8);
          return 0;
        }
        return v11;
      }
      return 1;
    }
  }
  if ( (*(_DWORD *)(a3 + 1016) & 4) == 0 )
  {
    v12 = (volatile signed __int32 *)(a3 + 40);
    if ( a4 )
      RtlAcquireReadLockAtDpcLevel(v12);
    else
      RtlAcquireReadLock(v12, &NewIrql);
    v13 = FlpLookupGroup(a3 + 232, a1, v5);
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 48));
    v14 = v13;
    if ( !a4 )
      KeLowerIrql(NewIrql);
    if ( !v14 )
      goto LABEL_16;
    return 1;
  }
  return 1;
}
