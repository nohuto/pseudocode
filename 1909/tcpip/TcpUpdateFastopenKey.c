/*
 * XREFs of TcpUpdateFastopenKey @ 0x1C007F974
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C003F180 (TcpPeriodicTimeoutHandler.c)
 *     TcpCheckFastopenKeyOverride @ 0x1C00A29CC (TcpCheckFastopenKeyOverride.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00AAC3C (TcpInitializeFastopenKeyGeneration.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0081F48 (RtlAcquireScalableWriteLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qq @ 0x1C013981C (McTemplateK0qq.c)
 */

__int64 __fastcall TcpUpdateFastopenKey(PUCHAR pbSecret, ULONG cbSecret)
{
  signed int v4; // eax
  unsigned int v5; // ebx
  signed int SymmetricKey; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  UCHAR pbBuffer[16]; // [rsp+58h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( phAlgorithm && hAlgorithm )
  {
    RtlAcquireScalableWriteLock(&qword_1C020BB80, &LockHandle);
    if ( hKey )
    {
      BCryptDestroyKey(hKey);
      hKey = 0LL;
    }
    if ( pbSecret
      || (cbSecret = 16, pbSecret = pbBuffer, v4 = BCryptGenRandom(phAlgorithm, pbBuffer, 0x10u, 0), v5 = v4, v4 >= 0) )
    {
      SymmetricKey = BCryptGenerateSymmetricKey(hAlgorithm, &hKey, 0LL, 0, pbSecret, cbSecret, 0);
      v5 = SymmetricKey;
      if ( SymmetricKey < 0 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB1 & 0x10) != 0 )
          McTemplateK0qq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            2u,
            SymmetricKey);
        hKey = 0LL;
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB1 & 0x10) != 0 )
    {
      McTemplateK0qq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        1u,
        v4);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v5;
}
