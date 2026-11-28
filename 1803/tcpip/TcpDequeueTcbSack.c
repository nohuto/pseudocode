/*
 * XREFs of TcpDequeueTcbSack @ 0x1C00015F0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C001C690 (TcpDequeueTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq @ 0x1C00EE970 (McTemplateK0pqqqqqq.c)
 *     McTemplateK0pqqzq @ 0x1C00EEF00 (McTemplateK0pqqzq.c)
 */

__int64 __fastcall TcpDequeueTcbSack(unsigned __int64 a1, int a2)
{
  __int64 v4; // rcx
  int v5; // esi
  __int64 v6; // r9
  int v7; // edx
  __int64 result; // rax
  int v9; // eax
  _DWORD *v10; // rdx
  __int128 v11; // [rsp+50h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 720);
  v5 = 0;
  do
  {
    v6 = *(_QWORD *)(v4 + 24);
    v7 = *(_DWORD *)(v6 + 8);
    if ( a2 - v7 <= 0 )
      break;
    if ( a2 - *(_DWORD *)(v6 + 12) < 0 )
    {
      *(_DWORD *)(v4 + 40) += v7 - a2;
      v9 = a2 - *(_DWORD *)(v6 + 8);
      *(_DWORD *)(v6 + 8) = a2;
      v5 += v9;
      v4 = *(_QWORD *)(a1 + 720);
      break;
    }
    --*(_DWORD *)(v4 + 32);
    *(_DWORD *)(*(_QWORD *)(a1 + 720) + 36LL) -= *(_DWORD *)(v6 + 16);
    *(_DWORD *)(*(_QWORD *)(a1 + 720) + 40LL) += *(_DWORD *)(v6 + 8) - *(_DWORD *)(v6 + 12);
    v5 += *(_DWORD *)(v6 + 12) - *(_DWORD *)(v6 + 8);
    *(_QWORD *)(*(_QWORD *)(a1 + 720) + 24LL) = *(_QWORD *)v6;
    FsbFree(v6);
    v4 = *(_QWORD *)(a1 + 720);
  }
  while ( *(_QWORD *)(v4 + 24) );
  if ( a2 - *(_DWORD *)(v4 + 52) > 0 )
  {
    *(_DWORD *)(v4 + 52) = a2;
    *(_DWORD *)(*(_QWORD *)(a1 + 720) + 48LL) = 0;
  }
  else
  {
    *(_DWORD *)(v4 + 48) += v5 + *(_DWORD *)(a1 + 124) - a2;
  }
  result = *(_QWORD *)(a1 + 720);
  if ( *(_DWORD *)(result + 32) )
  {
LABEL_6:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
      return result;
    goto LABEL_7;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
    return result;
  if ( (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
  {
    v11 = a1;
    result = McTemplateK0pqqzq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&TCP_LOSS_RECOVERY_SACK_EXIT,
               (unsigned int)&v11,
               a1,
               *(_DWORD *)(a1 + 124),
               *(_DWORD *)(a1 + 132),
               0LL,
               0);
    goto LABEL_6;
  }
LABEL_7:
  if ( !TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0 )
  {
    result = (unsigned int)dword_1C01E9F18;
    if ( (dword_1C01E9F18 & 2) != 0 )
    {
      v10 = *(_DWORD **)(a1 + 720);
      v11 = a1;
      return McTemplateK0pqqqqqq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&TCP_SACK_UPDATE,
               (unsigned int)&v11,
               a1,
               *(_DWORD *)(a1 + 124),
               *(_DWORD *)(a1 + 132),
               v10[8],
               v10[10],
               v10[11],
               v10[12],
               a1,
               0LL);
    }
  }
  return result;
}
