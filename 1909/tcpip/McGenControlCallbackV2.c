/*
 * XREFs of McGenControlCallbackV2 @ 0x1C00C6AD0
 * Callers:
 *     <none>
 * Callees:
 *     IppInterfaceRundown @ 0x1C00C6C38 (IppInterfaceRundown.c)
 *     TcpConnectionRundown @ 0x1C00C6CAC (TcpConnectionRundown.c)
 *     CleanupFilterData @ 0x1C00C75E8 (CleanupFilterData.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     PrepareAndStoreFilterData @ 0x1C0131C98 (PrepareAndStoreFilterData.c)
 *     IppProtocolRouteRundown @ 0x1C017DBC8 (IppProtocolRouteRundown.c)
 *     RssRundown @ 0x1C02582D4 (RssRundown.c)
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall McGenControlCallbackV2(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData,
        PVOID CallbackContext)
{
  ULONG v7; // esi
  unsigned __int8 v8; // cl
  __int64 v9; // rdx
  bool v10; // r10
  int v11; // edx
  ULONG *v12; // rcx
  ULONG v13; // eax
  unsigned __int16 v14; // ax

  v7 = ControlCode;
  if ( !CallbackContext )
    return;
  if ( !ControlCode )
  {
    v14 = *((_WORD *)CallbackContext + 21);
    *((_DWORD *)CallbackContext + 9) = 0;
    *((_BYTE *)CallbackContext + 40) = 0;
    *((_QWORD *)CallbackContext + 2) = 0LL;
    *((_QWORD *)CallbackContext + 3) = 0LL;
    if ( v14 )
      memset(*((void **)CallbackContext + 6), 0, 4LL * ((v14 - 1) / 32 + 1));
LABEL_29:
    if ( !v7 )
    {
      CleanupFilterData(SourceId, *(_QWORD *)&ControlCode, Level, MatchAnyKeyword);
      return;
    }
    goto LABEL_12;
  }
  if ( ControlCode != 1 )
    goto LABEL_29;
  *((_BYTE *)CallbackContext + 40) = Level;
  *(_QWORD *)&Level = 0LL;
  *((_QWORD *)CallbackContext + 3) = MatchAllKeyword;
  *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
  *((_DWORD *)CallbackContext + 9) = 1;
  if ( *((_WORD *)CallbackContext + 21) )
  {
    do
    {
      v8 = *((_BYTE *)CallbackContext + 40);
      v10 = 0;
      if ( *(_BYTE *)(Level + *((_QWORD *)CallbackContext + 8)) <= v8 || !v8 )
      {
        v9 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * Level);
        if ( !v9
          || (v9 & *((_QWORD *)CallbackContext + 2)) != 0
          && (v9 & *((_QWORD *)CallbackContext + 3)) == *((_QWORD *)CallbackContext + 3) )
        {
          v10 = 1;
        }
      }
      MatchAnyKeyword = (unsigned __int64)Level >> 5;
      v11 = 1 << (Level & 0x1F);
      v12 = (ULONG *)(*((_QWORD *)CallbackContext + 6) + 4 * MatchAnyKeyword);
      v13 = *v12;
      if ( v10 )
        *(_QWORD *)&ControlCode = v13 | v11;
      else
        *(_QWORD *)&ControlCode = v13 & ~v11;
      *v12 = ControlCode;
      *(_QWORD *)&Level = (unsigned int)(Level + 1);
    }
    while ( Level < (unsigned int)*((unsigned __int16 *)CallbackContext + 21) );
  }
LABEL_12:
  if ( v7 - 1 <= 1 && CallbackContext == &MICROSOFT_TCPIP_PROVIDER_Context )
  {
    if ( !_InterlockedExchange(&FilterLockInitialized, 1) )
    {
      KeInitializeSpinLock(&FilterLock);
      dword_1C020AC38 = 0;
    }
    if ( FilterData )
      PrepareAndStoreFilterData(FilterData, *(_QWORD *)&ControlCode, Level);
    else
      CleanupFilterData(0LL, *(_QWORD *)&ControlCode, Level, MatchAnyKeyword);
    TcpConnectionRundown();
    IppInterfaceRundown();
    if ( _InterlockedExchangeAdd(&IpModuleStatus, 0) )
    {
      if ( Ipv4Global[0] )
        IppProtocolRouteRundown(Ipv4Global);
      if ( Ipv6Global[0] )
        IppProtocolRouteRundown(Ipv6Global);
    }
    RssRundown();
  }
}
