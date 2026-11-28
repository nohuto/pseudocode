/*
 * XREFs of HidpAsynchronousCallCompletion @ 0x1C0013380
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoResumeIdleForIo @ 0x1C0019F54 (HidpFdoResumeIdleForIo.c)
 */

__int64 __fastcall HidpAsynchronousCallCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  HidpFdoResumeIdleForIo(a3, a2);
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  return 0LL;
}
