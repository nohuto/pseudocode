/*
 * XREFs of IpFlcReceivePackets @ 0x1C0034620
 * Callers:
 *     <none>
 * Callees:
 *     IppFlcReceivePacketsCore @ 0x1C0017480 (IppFlcReceivePacketsCore.c)
 */

void __fastcall IpFlcReceivePackets(__int64 a1, _QWORD *a2, char a3)
{
  IppFlcReceivePacketsCore(a1, a2, a3, 0);
}
