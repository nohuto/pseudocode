/*
 * XREFs of IpFlcReceivePackets @ 0x1C0078010
 * Callers:
 *     <none>
 * Callees:
 *     IppFlcReceivePacketsCore @ 0x1C0075AC0 (IppFlcReceivePacketsCore.c)
 */

void __fastcall IpFlcReceivePackets(__int64 a1, _QWORD *a2, char a3)
{
  IppFlcReceivePacketsCore(a1, a2, a3, 0);
}
