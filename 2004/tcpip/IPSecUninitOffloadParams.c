/*
 * XREFs of IPSecUninitOffloadParams @ 0x1C024E4C0
 * Callers:
 *     IPSecPlumbSa @ 0x1C024DEB4 (IPSecPlumbSa.c)
 *     IPSecUnplumbHw @ 0x1C024E4F0 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x1C024E650 (IPSecUnplumbSa.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C0183494 (IPSecDeRefItomIf.c)
 */

__int64 __fastcall IPSecUninitOffloadParams(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 16) )
  {
    result = IPSecDeRefItomIf(a1, (PVOID *)(a1 + 16));
    *v1 = 0LL;
  }
  return result;
}
