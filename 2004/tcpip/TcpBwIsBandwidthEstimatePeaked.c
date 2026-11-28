/*
 * XREFs of TcpBwIsBandwidthEstimatePeaked @ 0x1C0080C8C
 * Callers:
 *     TcpGetTcbConnectionObject @ 0x1C0022F5C (TcpGetTcbConnectionObject.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpBwIsBandwidthEstimatePeaked(__int64 a1, char *a2, unsigned int a3)
{
  unsigned __int64 v3; // rax
  __int64 v5; // rcx
  char v6; // dl
  unsigned __int64 v7; // rax

  v3 = *(unsigned int *)(a1 + 600);
  v5 = *(unsigned int *)a2;
  v6 = 0;
  v7 = (v5 * (v3 >> 3)) >> 20;
  if ( HIDWORD(v7) )
    LODWORD(v7) = -1;
  if ( (_DWORD)v7 && a3 > 3 * ((unsigned int)v7 >> 2) && a2[8] > 14 )
    return 1;
  return v6;
}
