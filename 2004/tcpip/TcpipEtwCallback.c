/*
 * XREFs of TcpipEtwCallback @ 0x1C00EEF44
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00EEB70 (McGenControlCallbackV2.c)
 * Callees:
 *     CleanupFilterData @ 0x1C00EEA44 (CleanupFilterData.c)
 *     McTemplateK0dd_EtwWriteTransfer @ 0x1C00EED5C (McTemplateK0dd_EtwWriteTransfer.c)
 *     PrepareAndStoreFilterData @ 0x1C00EEE40 (PrepareAndStoreFilterData.c)
 *     TcpConnectionRundown @ 0x1C00F62BC (TcpConnectionRundown.c)
 *     IppInterfaceRundown @ 0x1C01527E8 (IppInterfaceRundown.c)
 *     IppRouteRundown @ 0x1C0159EDC (IppRouteRundown.c)
 *     RssRundown @ 0x1C0258F1C (RssRundown.c)
 */

__int64 __fastcall TcpipEtwCallback(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 *a7)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v10; // [rsp+20h] [rbp-18h]

  if ( a2 )
  {
    if ( (unsigned int)(a2 - 1) <= 1 && a7 == (__int64 *)MICROSOFT_TCPIP_PROVIDER_Context )
    {
      if ( !_InterlockedExchange(&FilterLockInitialized, 1) )
      {
        KeInitializeSpinLock(&FilterLock);
        dword_1C0206CB8 = 0;
      }
      if ( a6 )
        PrepareAndStoreFilterData(a6);
      else
        CleanupFilterData();
      TcpConnectionRundown();
      IppInterfaceRundown();
      IppRouteRundown();
      RssRundown();
      if ( dword_1C01FECA4 == 1 && (byte_1C0206D41 & 8) != 0 )
      {
        LODWORD(v10) = UroDisabledMask;
        McTemplateK0dd_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v7, v8, TcpipGlobalRscDisabledMask, v10);
      }
    }
  }
  else
  {
    CleanupFilterData();
  }
  return 0LL;
}
