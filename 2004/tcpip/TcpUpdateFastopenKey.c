/*
 * XREFs of TcpUpdateFastopenKey @ 0x1C0080CDC
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0061400 (TcpPeriodicTimeoutHandler.c)
 *     TcpCheckFastopenKeyOverride @ 0x1C0101F08 (TcpCheckFastopenKeyOverride.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x1C01035B4 (TcpInitializeFastopenKeyGeneration.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0045914 (RtlAcquireScalableWriteLock.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C01015A0 (McTemplateK0qq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpUpdateFastopenKey(PUCHAR pbSecret, ULONG cbSecret)
{
  NTSTATUS v4; // eax
  unsigned int v5; // ebx
  NTSTATUS SymmetricKey; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  UCHAR pbBuffer[16]; // [rsp+58h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( phAlgorithm && hAlgorithm )
  {
    RtlAcquireScalableWriteLock((__int64)&qword_1C0207240, &LockHandle);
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
        if ( dword_1C01FECA4 == 1 && (byte_1C0206D41 & 0x10) != 0 )
          McTemplateK0qq_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            2LL,
            SymmetricKey);
        hKey = 0LL;
      }
    }
    else if ( dword_1C01FECA4 == 1 && (byte_1C0206D41 & 0x10) != 0 )
    {
      McTemplateK0qq_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        1LL,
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
