/*
 * XREFs of DerefDriverExt @ 0x1C0025678
 * Callers:
 *     HidpQueryWmiRegInfo @ 0x1C0025330 (HidpQueryWmiRegInfo.c)
 *     HidpAddDevice @ 0x1C0029CE0 (HidpAddDevice.c)
 *     HidpCreateClientPDOs @ 0x1C002A440 (HidpCreateClientPDOs.c)
 *     HidpDriverUnload @ 0x1C002A840 (HidpDriverUnload.c)
 *     HidpRemoveDevice @ 0x1C002AD28 (HidpRemoveDevice.c)
 * Callees:
 *     TraceLoggingDerefDriverExtFailed @ 0x1C0006744 (TraceLoggingDerefDriverExtFailed.c)
 */

_LIST_ENTRY **__fastcall DerefDriverExt(_LIST_ENTRY *a1)
{
  _LIST_ENTRY **v2; // rdi
  _LIST_ENTRY *i; // rax
  _LIST_ENTRY **p_Blink; // rbx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *v8; // rcx
  ULONGLONG v9; // rdx
  const struct _TlgProvider_t *v10; // rcx

  v2 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  for ( i = WPP_MAIN_CB.Queue.ListEntry.Flink; i != (_LIST_ENTRY *)&WPP_MAIN_CB.Queue; i = i->Flink )
  {
    p_Blink = &i[-18].Blink;
    if ( i[-18].Blink == a1 )
    {
      if ( --*((_DWORD *)p_Blink + 68) < 0 )
      {
        Flink = i->Flink;
        if ( i->Flink->Blink != i || (Blink = i->Blink, Blink->Flink != i) )
          __fastfail(3u);
        Blink->Flink = Flink;
        Flink->Blink = Blink;
        v8 = p_Blink[2];
        if ( v8 )
          ExFreePoolWithTag(v8, 0);
      }
      v2 = p_Blink;
      break;
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  if ( !v2 )
    TraceLoggingDerefDriverExtFailed(v10, v9);
  return v2;
}
