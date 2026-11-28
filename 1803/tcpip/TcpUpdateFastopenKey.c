/*
 * XREFs of TcpUpdateFastopenKey @ 0x1C0078F10
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00188F0 (TcpPeriodicTimeoutHandler.c)
 *     TcpCheckFastopenKeyOverride @ 0x1C00F2EC0 (TcpCheckFastopenKeyOverride.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00F4F24 (TcpInitializeFastopenKeyGeneration.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0079010 (RtlAcquireScalableWriteLock.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qq @ 0x1C00F20AC (McTemplateK0qq.c)
 */

__int64 __fastcall TcpUpdateFastopenKey(PUCHAR pbSecret, ULONG cbSecret)
{
  signed int v4; // eax
  unsigned int v5; // ebx
  signed int SymmetricKey; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  UCHAR pbBuffer[16]; // [rsp+58h] [rbp-20h] BYREF

  if ( phAlgorithm && hAlgorithm )
  {
    RtlAcquireScalableWriteLock(&qword_1C01EA240, &LockHandle);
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
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
        {
          McTemplateK0qq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            2u,
            SymmetricKey);
        }
        hKey = 0LL;
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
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
