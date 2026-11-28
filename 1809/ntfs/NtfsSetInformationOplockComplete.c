/*
 * XREFs of NtfsSetInformationOplockComplete @ 0x1C0044780
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsSetInformationOplockComplete(_DWORD *Context, _DWORD *Irp)
{
  int v2; // edi
  struct _KEVENT *v4; // rsi

  v2 = Irp[12];
  Context[3] |= 8u;
  Context[1] |= 0x400u;
  v4 = (struct _KEVENT *)*((_QWORD *)Context + 22);
  if ( NtfsStatusDebugFlags && v2 )
    NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v2, 985880LL);
  NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, v2, 0LL, v2 >= 0);
  KeSetEvent(v4, 0, 0);
}
