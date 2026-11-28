/*
 * XREFs of IpNlpSendDatagrams @ 0x1C003C210
 * Callers:
 *     IppSlowSendDatagrams @ 0x1C01820C4 (IppSlowSendDatagrams.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C001D470 (IppSendDatagramsCommon.c)
 */

void __fastcall IpNlpSendDatagrams(__int64 *a1, __int64 *a2)
{
  unsigned __int64 v2; // r9
  char v3; // al

  v2 = *a1 + ((unsigned __int64)*(unsigned __int16 *)(a1[5] + 4) << 6);
  *(_DWORD *)(*a2 + 136) &= ~0x2000000u;
  v3 = *(_BYTE *)(a1[5] + 8);
  if ( (v3 & 0x10) != 0 )
    IppSendDatagramsCommon(0LL, v3, *a1, *(_QWORD *)(v2 + 544), a2);
  else
    IppSendDatagramsCommon(0LL, v3, *a1, a2[1], a2);
}
