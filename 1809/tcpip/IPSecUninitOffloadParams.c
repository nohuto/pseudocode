/*
 * XREFs of IPSecUninitOffloadParams @ 0x1C024C3A0
 * Callers:
 *     IPSecPlumbSa @ 0x1C024BDC4 (IPSecPlumbSa.c)
 *     IPSecUnplumbHw @ 0x1C024C3D0 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x1C024C52C (IPSecUnplumbSa.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C00B5CF8 (IPSecDeRefItomIf.c)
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
