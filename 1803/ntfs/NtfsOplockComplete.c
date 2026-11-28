/*
 * XREFs of NtfsOplockComplete @ 0x1C0222DD0
 * Callers:
 *     NtfsRenameOplockComplete @ 0x1C01B8BD0 (NtfsRenameOplockComplete.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAddToWorkqueInternal @ 0x1C001E750 (NtfsAddToWorkqueInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsOplockComplete(_DWORD *Context, _IRP *Irp, __int64 a3, __int64 a4)
{
  int v4; // edi
  char v7; // al
  __int64 v8; // rax
  __int64 v9; // rsi
  struct _KEVENT *v10; // rsi
  _DWORD *v11; // rsi

  v4 = *((_DWORD *)Irp + 12);
  Context[3] |= 8u;
  v7 = *((_BYTE *)Context + 28);
  if ( v7 )
  {
    if ( v7 == 4 )
    {
      v11 = (_DWORD *)*((_QWORD *)Context + 21);
      if ( !v11 || (*v11 & 8) == 0 )
        goto LABEL_17;
      v10 = (struct _KEVENT *)(v11 + 2);
    }
    else
    {
      if ( v7 != 18 )
        goto LABEL_17;
      v10 = (struct _KEVENT *)*((_QWORD *)Context + 22);
    }
    Context[1] |= 0x400u;
  }
  else
  {
    v8 = *((_QWORD *)Context + 21);
    if ( !v8 )
      goto LABEL_17;
    v9 = *(_QWORD *)(v8 + 56);
    if ( !v9 )
      goto LABEL_17;
    v10 = (struct _KEVENT *)(v9 + 8);
  }
  if ( v10 )
  {
    if ( NtfsStatusDebugFlags )
    {
      if ( v4 )
        NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v4, 2424971LL);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, v4, 0LL, v4 >= 0);
    KeSetEvent(v10, 0, 0);
    return;
  }
LABEL_17:
  if ( v4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v4, 2424994LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v4, a4, v4 >= 0);
  }
  else
  {
    NtfsAddToWorkqueInternal((__int64)Context, Irp, 0, 1);
  }
}
