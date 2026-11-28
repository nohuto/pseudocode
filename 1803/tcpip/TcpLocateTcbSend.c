/*
 * XREFs of TcpLocateTcbSend @ 0x1C006D00C
 * Callers:
 *     TcpContinueSpuriousRtoDetection @ 0x1C0010AF0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpBeginTcbSend @ 0x1C0022BA0 (TcpBeginTcbSend.c)
 *     TcpSegmentTcbSend @ 0x1C0023D80 (TcpSegmentTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C006A538 (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C006CB74 (TcpSackRetransmitTcbSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C008DBF0 (TcpTailLossProbeTcbSend.c)
 *     TcpUpdateTcbSend @ 0x1C00F0EC0 (TcpUpdateTcbSend.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpLocateTcbSend(__int64 a1, int *a2, __int64 a3)
{
  __int64 *v5; // rbx
  unsigned int v6; // r9d
  unsigned __int64 v7; // rdi
  unsigned __int64 result; // rax
  unsigned __int64 v9; // rdx
  __int64 *v10; // rcx
  int v11; // edx
  int v12; // ecx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx

  if ( a2 && (v12 = *a2, *a2 - *(_DWORD *)a3 <= 0) )
  {
    v5 = (__int64 *)*((_QWORD *)a2 + 1);
    v6 = *(_DWORD *)a3 - v12;
    v7 = 0LL;
    v13 = (unsigned int)(v12 - *(_DWORD *)(a1 + 124));
    v14 = *(_QWORD *)(a1 + 280);
    *(_QWORD *)(a3 + 8) = v5;
    if ( v14 >= v13 )
      v7 = v14 - v13;
    if ( v5 )
    {
      *(_QWORD *)(a3 + 16) = *((_QWORD *)a2 + 2);
      *(_QWORD *)(a3 + 24) = *((_QWORD *)a2 + 3);
      *(_DWORD *)(a3 + 32) = a2[8];
    }
  }
  else
  {
    v5 = *(__int64 **)(a1 + 288);
    v6 = *(_DWORD *)a3 - *(_DWORD *)(a1 + 124);
    v7 = *(_QWORD *)(a1 + 280);
    *(_QWORD *)(a3 + 8) = v5;
    if ( v5 )
    {
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(*(_QWORD *)(a1 + 288) + 24LL);
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 288) + 8LL);
      *(_DWORD *)(a3 + 32) = *(_DWORD *)(*(_QWORD *)(a1 + 288) + 16LL);
    }
  }
  result = v6;
  if ( v6 >= v7 )
  {
    *(_QWORD *)(a3 + 8) = 0LL;
  }
  else
  {
    v9 = *(_QWORD *)(a3 + 16);
    while ( result >= v9 )
    {
      v6 -= *(_DWORD *)(a3 + 16);
      v5 = (__int64 *)*v5;
      *(_QWORD *)(a3 + 8) = v5;
      v9 = v5[3];
      *(_QWORD *)(a3 + 16) = v9;
      *(_QWORD *)(a3 + 24) = v5[1];
      *(_DWORD *)(a3 + 32) = *((_DWORD *)v5 + 4);
      result = v6;
    }
    if ( v6 )
    {
      v10 = *(__int64 **)(a3 + 24);
      *(_QWORD *)(a3 + 16) = v9 - v6;
      v11 = *(_DWORD *)(a3 + 32);
      LODWORD(result) = *((_DWORD *)v10 + 10) - v11;
      if ( v6 >= (unsigned int)result )
      {
        do
        {
          v10 = (__int64 *)*v10;
          v6 -= result;
          result = *((unsigned int *)v10 + 10);
        }
        while ( v6 >= (unsigned int)result );
        *(_QWORD *)(a3 + 24) = v10;
        *(_DWORD *)(a3 + 32) = v6;
      }
      else
      {
        result = v11 + v6;
        *(_DWORD *)(a3 + 32) = result;
      }
    }
  }
  return result;
}
