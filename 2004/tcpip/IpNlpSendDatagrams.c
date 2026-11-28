/*
 * XREFs of IpNlpSendDatagrams @ 0x1C0034990
 * Callers:
 *     IppSlowSendDatagrams @ 0x1C015DD8C (IppSlowSendDatagrams.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C00349F0 (IppSendDatagramsCommon.c)
 */

__int64 __fastcall IpNlpSendDatagrams(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v2; // r9
  __int64 v3; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  v2 = *a1 + ((unsigned __int64)*(unsigned __int16 *)(a1[5] + 4LL) << 6);
  *(_DWORD *)(*a2 + 136LL) &= ~0x2000000u;
  if ( (*(_BYTE *)(a1[5] + 8LL) & 0x10) != 0 )
    v3 = *(_QWORD *)(v2 + 544);
  else
    v3 = a2[1];
  v5 = (__int64)a2;
  LOBYTE(a2) = *(_BYTE *)(a1[5] + 8LL);
  return IppSendDatagramsCommon(0, (_DWORD)a2, *a1, v3, v5);
}
