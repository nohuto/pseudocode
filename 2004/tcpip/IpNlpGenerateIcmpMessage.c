/*
 * XREFs of IpNlpGenerateIcmpMessage @ 0x1C0167CD0
 * Callers:
 *     <none>
 * Callees:
 *     IppSendControl @ 0x1C0056C54 (IppSendControl.c)
 */

__int64 __fastcall IpNlpGenerateIcmpMessage(__int64 *a1, __int64 *a2)
{
  IppSendControl(0, *a1, a2);
  return *(unsigned int *)(*a2 + 140);
}
