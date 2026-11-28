/*
 * XREFs of NtfsOplockComplete @ 0x1C0257650
 * Callers:
 *     NtfsRenameOplockComplete @ 0x1C01E7F40 (NtfsRenameOplockComplete.c)
 * Callees:
 *     NtfsAddToWorkqueInternal @ 0x1C00120A0 (NtfsAddToWorkqueInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsOplockComplete(_DWORD *Context, _IRP *Irp)
{
  int v2; // edi
  char v5; // al
  __int64 v6; // rax
  __int64 v7; // rsi
  struct _KEVENT *v8; // rsi
  _DWORD *v9; // rsi

  v2 = *((_DWORD *)Irp + 12);
  Context[4] |= 8u;
  v5 = *((_BYTE *)Context + 28);
  if ( v5 )
  {
    if ( v5 == 4 )
    {
      v9 = (_DWORD *)*((_QWORD *)Context + 25);
      if ( !v9 || (*v9 & 8) == 0 )
        goto LABEL_17;
      v8 = (struct _KEVENT *)(v9 + 2);
    }
    else
    {
      if ( v5 != 18 )
        goto LABEL_17;
      v8 = (struct _KEVENT *)*((_QWORD *)Context + 26);
    }
    Context[1] |= 0x400u;
  }
  else
  {
    v6 = *((_QWORD *)Context + 25);
    if ( !v6 )
      goto LABEL_17;
    v7 = *(_QWORD *)(v6 + 56);
    if ( !v7 )
      goto LABEL_17;
    v8 = (struct _KEVENT *)(v7 + 8);
  }
  if ( v8 )
  {
    if ( NtfsStatusDebugFlags )
    {
      if ( v2 )
        NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v2, 2424971LL);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, v2, 0, v2 >= 0);
    KeSetEvent(v8, 0, 0);
    return;
  }
LABEL_17:
  if ( v2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v2, 2424994LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v2, 1u, v2 >= 0);
  }
  else
  {
    NtfsAddToWorkqueInternal((__int64)Context, Irp, 0, 1);
  }
}
