/*
 * XREFs of CubicDupAckCallback @ 0x1C0001754
 * Callers:
 *     CubicNotifyEvent @ 0x1C0070F00 (CubicNotifyEvent.c)
 * Callees:
 *     StartNewCubicPeriod @ 0x1C0071300 (StartNewCubicPeriod.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqq @ 0x1C0094968 (McTemplateK0pqqqqq.c)
 */

__int64 __fastcall CubicDupAckCallback(__int64 a1, unsigned int *a2, unsigned int **a3)
{
  __int64 v6; // r9
  unsigned int v8; // r10d
  unsigned int v9; // r11d
  unsigned int v10; // r9d
  unsigned int v11; // r8d
  unsigned int v12; // eax
  unsigned int v13; // edx
  unsigned int v14; // r8d
  unsigned int v15; // edx
  unsigned int v16; // r8d
  unsigned int v17; // ecx
  unsigned int *v18; // rcx
  unsigned int *v19; // rdx
  unsigned int v20; // [rsp+30h] [rbp-58h]
  unsigned int v21; // [rsp+38h] [rbp-50h]
  unsigned int v22; // [rsp+40h] [rbp-48h]
  _QWORD v23[2]; // [rsp+50h] [rbp-38h] BYREF

  if ( *a2 == 3 )
  {
    if ( (int)(a2[2] - a2[6]) > 0 )
    {
      StartNewCubicPeriod(a1, **a3, a2[3]);
      v8 = a2[7];
      if ( v8 <= 0xA )
        goto LABEL_12;
      v16 = a2[3];
      v17 = **a3;
      if ( v17 >= a2[4] )
        v17 = a2[4];
      if ( 7 * v17 / 0xA >= v16 * v8 )
      {
LABEL_12:
        v9 = a2[4];
        v10 = v8 * a2[3];
        v11 = **a3;
        v12 = v11;
        if ( v11 >= v9 )
          v12 = a2[4];
        if ( v10 <= 7 * v12 / 0xA )
        {
          if ( v11 >= v9 )
            v11 = a2[4];
          v10 = 7 * v11 / 0xA;
        }
        *a3[1] = v10;
        v13 = *(_DWORD *)(a1 + 16);
        v14 = a2[7] * a2[3];
        if ( v13 >= a2[4] )
          v13 = a2[4];
        v15 = 5 * v13 / 0xA;
        if ( v14 <= v15 )
          v14 = v15;
      }
      else
      {
        *a3[1] = 10 * v16;
        v14 = *a3[1];
      }
      *(_DWORD *)(a1 + 16) = v14;
      **a3 = *a3[1];
    }
  }
  else if ( *a2 > 3 && (a2[8] & 2) == 0 )
  {
    **a3 += a2[1] * a2[3];
    *(_DWORD *)(a1 + 16) += a2[1] * a2[3];
  }
  v6 = a1 - 200;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v6 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v18 = a3[1];
    v19 = *a3;
    v23[1] = 0LL;
    v22 = a2[6];
    v21 = a2[2];
    v20 = *a2;
    v23[0] = a1 - 200;
    McTemplateK0pqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CUBIC_DATA_TRANSFER_DUP_ACK,
      (unsigned int)v23,
      v6,
      *v19,
      *v18,
      v20,
      v21,
      v22);
  }
  return 0LL;
}
