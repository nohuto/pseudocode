/*
 * XREFs of PcwCreateQuery @ 0x1800734C0
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x180073638 (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwCreateQuery(PVOID OutputBuffer, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ecx
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = a2;
  v2 = PcwpSendIoctl(0x224003u, &v5, 8u, OutputBuffer, 8u, (__int64)&v6);
  v3 = 0;
  if ( v2 < 0 )
    return (unsigned int)v2;
  return v3;
}
