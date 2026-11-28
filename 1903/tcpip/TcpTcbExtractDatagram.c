/*
 * XREFs of TcpTcbExtractDatagram @ 0x1C0025AF0
 * Callers:
 *     TcpTcbReceive @ 0x1C0023D10 (TcpTcbReceive.c)
 *     TcpTcbEarlyReceive @ 0x1C014BAF4 (TcpTcbEarlyReceive.c)
 * Callees:
 *     OlmIncrementRscConnectionCount @ 0x1C0040610 (OlmIncrementRscConnectionCount.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0phhqhq @ 0x1C014AFCC (McTemplateK0phhqhq.c)
 */

__int64 __fastcall TcpTcbExtractDatagram(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r9
  __int64 v9; // rcx
  unsigned int v10; // r8d
  int v11; // edx
  __int64 result; // rax
  __int16 v13; // cx
  __int16 v14; // [rsp+20h] [rbp-78h]
  __int16 v15; // [rsp+28h] [rbp-70h]
  char v16; // [rsp+30h] [rbp-68h]
  char v17; // [rsp+38h] [rbp-60h]
  char v18; // [rsp+40h] [rbp-58h]
  _QWORD v19[2]; // [rsp+50h] [rbp-48h] BYREF

  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  *(_QWORD *)a3 = a2;
  v9 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a3 + 24) = v9;
  *(_DWORD *)(a3 + 32) = _byteswap_ulong(*(_DWORD *)(v9 + 4));
  *(_DWORD *)(a3 + 36) = _byteswap_ulong(*(_DWORD *)(v9 + 8));
  v10 = *(unsigned __int8 *)(v9 + 13);
  *(_BYTE *)(a3 + 48) = v10;
  *(_DWORD *)(a3 + 40) = (unsigned __int16)__ROR2__(*(_WORD *)(v9 + 14), 8) << *(_BYTE *)(a1 + 640);
  v11 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL) + (v10 & 1) + ((v10 >> 1) & 1);
  *(_DWORD *)(a3 + 44) = v11;
  *(_BYTE *)(a3 + 49) = 0;
  *(_BYTE *)(a3 + 50) = (*(_BYTE *)(v8 + 92) & 3) == 3;
  *(_QWORD *)(a3 + 52) = 1LL;
  result = *(_QWORD *)(a2 + 8);
  if ( *(_WORD *)(result + 320) )
  {
    v13 = *(_WORD *)(a1 + 642);
    if ( (v13 & 4) == 0 )
    {
      *(_WORD *)(a1 + 642) = v13 | 4;
      OlmIncrementRscConnectionCount(a1);
      result = *(_QWORD *)(a2 + 8);
    }
    *(_WORD *)(a3 + 52) = *(_WORD *)(result + 320);
    result = *(unsigned int *)(a3 + 44);
    *(_DWORD *)(a3 + 56) = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 328LL);
    *(_QWORD *)(a4 + 8) += result;
    ++*(_QWORD *)(a4 + 16);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
    {
      result = (unsigned __int8)byte_1C020AC92;
      if ( byte_1C020AC92 < 0 )
      {
        v18 = *(_BYTE *)(a3 + 50);
        v17 = *(_BYTE *)(a3 + 48);
        v16 = *(_DWORD *)(a3 + 56);
        v15 = *(_WORD *)(a3 + 54);
        v14 = *(_WORD *)(a3 + 52);
        v19[1] = 0LL;
        v19[0] = a1;
        return McTemplateK0phhqhq(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 v11,
                 (unsigned int)v19,
                 a1,
                 v14,
                 v15,
                 v16,
                 v17,
                 v18);
      }
    }
  }
  return result;
}
