/*
 * XREFs of McGenControlCallbackV2 @ 0x1C00E86E0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     CleanupFilterData @ 0x1C00E85E4 (CleanupFilterData.c)
 *     PrepareAndStoreFilterData @ 0x1C00E891C (PrepareAndStoreFilterData.c)
 *     TcpConnectionRundown @ 0x1C00EB020 (TcpConnectionRundown.c)
 *     IppInterfaceRundown @ 0x1C0149C14 (IppInterfaceRundown.c)
 *     IppRouteRundown @ 0x1C01504F4 (IppRouteRundown.c)
 *     RssRundown @ 0x1C0235BD0 (RssRundown.c)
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
LABEL_19:
    if ( !v7 )
    {
      CleanupFilterData();
      return;
    }
    goto LABEL_20;
  }
  if ( ControlCode != 1 )
    goto LABEL_19;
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
      v11 = 1 << (Level & 0x1F);
      v12 = (ULONG *)(*((_QWORD *)CallbackContext + 6) + 4 * ((unsigned __int64)Level >> 5));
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
LABEL_20:
  if ( v7 - 1 <= 1 && CallbackContext == &MICROSOFT_TCPIP_PROVIDER_Context )
  {
    if ( !_InterlockedExchange(&FilterLockInitialized, 1) )
    {
      KeInitializeSpinLock(&FilterLock);
      dword_1C01E9E98 = 0;
    }
    if ( FilterData )
      PrepareAndStoreFilterData(FilterData, *(_QWORD *)&ControlCode, Level);
    else
      CleanupFilterData();
    TcpConnectionRundown();
    IppInterfaceRundown();
    IppRouteRundown();
    RssRundown();
  }
}
