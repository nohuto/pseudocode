/*
 * XREFs of DctcpEcnEchoCallback @ 0x1C014B164
 * Callers:
 *     DctcpNotifyEvent @ 0x1C014B240 (DctcpNotifyEvent.c)
 * Callees:
 *     DctcpUpdateEcnAlpha @ 0x1C014B31C (DctcpUpdateEcnAlpha.c)
 */

__int64 __fastcall DctcpEcnEchoCallback(unsigned int *a1, _DWORD *a2, unsigned int **a3)
{
  unsigned int v6; // r9d
  int v7; // r9d
  unsigned int v8; // r8d
  unsigned int v9; // ecx

  *a1 += a2[6];
  a1[1] += a2[6];
  v6 = *a1;
  a1[4] = a2[6];
  if ( v6 > a1[3] )
    DctcpUpdateEcnAlpha(a1, (unsigned int)(a2[6] + *a2), (unsigned int)a2[1]);
  v7 = a2[2];
  v8 = **a3;
  if ( v8 != v7 )
  {
    if ( v8 >= a2[3] )
      v8 = a2[3];
    v9 = v7 * a2[5];
    if ( v9 <= (unsigned int)((v8 * (0xFFFF - ((unsigned __int64)(unsigned __int16)(a1[2] >> 4) >> 1))) >> 16) )
      v9 = (v8 * (0xFFFF - ((unsigned __int64)(unsigned __int16)(a1[2] >> 4) >> 1))) >> 16;
    *a3[1] = v9;
    **a3 = *a3[1];
  }
  return 0LL;
}
