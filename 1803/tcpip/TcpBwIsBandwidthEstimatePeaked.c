/*
 * XREFs of TcpBwIsBandwidthEstimatePeaked @ 0x1C00935CC
 * Callers:
 *     TcpGetTcbConnectionObject @ 0x1C005E4B4 (TcpGetTcbConnectionObject.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpBwIsBandwidthEstimatePeaked(__int64 a1, char *a2, unsigned int a3)
{
  unsigned __int64 v3; // r9
  char v4; // cl
  unsigned __int64 v5; // r9

  v3 = *(unsigned int *)(a1 + 528);
  v4 = 0;
  v5 = (*(unsigned int *)a2 * (v3 >> 3)) >> 20;
  if ( HIDWORD(v5) )
    LODWORD(v5) = -1;
  if ( (_DWORD)v5 && a3 > 3 * ((unsigned int)v5 >> 2) && a2[8] > 14 )
    return 1;
  return v4;
}
